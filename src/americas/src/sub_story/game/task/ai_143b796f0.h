#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/task/ai_14154fb00.h"
#define s_143b79730_32 s_140001550_32
#define s_143b79730_33 s_140003a10_33
#define s_143b79730_34 s_140003fc0_33

#define FD_SLOTS_class_14652d7f0 FD_SLOTS_class_14652d710
struct class_14652d7f0_vtbl { FD_SLOTS_class_14652d7f0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14652d7f0_vtbl) == 56, "");
#define FD_FIELDS_class_14652d7f0 FD_FIELDS_class_14652d710 \
    uint32_t f0x48_32; \
    uint32_t f0x4c_32;
struct class_14652d7f0 { union { struct class_14652d7f0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14652d7f0 
#ifdef __cplusplus
struct class_14652d7f0 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14652d7f0) == 80, "");

struct class_14652d7f0;

extern const uint8_t g_14652d7f0[];

struct class_14652d7f0 *sub_143b796f0(void);
void sub_143b79720(uint64_t a1, struct class_14652d7f0 *a2);

#ifdef __cplusplus
}
#endif
