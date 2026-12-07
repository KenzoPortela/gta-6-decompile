#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/task/ai_1405e56a0.h"
#define s_143b92510_32 s_140001550_32
#define s_143b92510_33 s_140003a10_33
#define s_143b92510_34 s_140003fc0_33

#define FD_SLOTS_class_14652efc0 FD_SLOTS_class_14652e5e0 \
    fn_t vf25; \
    fn_t vf26;
struct class_14652efc0_vtbl { FD_SLOTS_class_14652efc0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14652efc0_vtbl) == 216, "");
#define FD_FIELDS_class_14652efc0 FD_FIELDS_class_14652e5e0
struct class_14652efc0 { union { struct class_14652efc0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14652efc0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14652efc0) == 1640, "");

struct class_14652efc0;

extern const uint8_t g_14652efc0[];

struct class_14652efc0 *class_14652f280__vf1(uint64_t a1, uint32_t a2, void *a3, uint64_t a4, uint64_t a5);

#ifdef __cplusplus
}
#endif
