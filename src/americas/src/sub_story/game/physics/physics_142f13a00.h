#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/system/system_141a0d850.h"

#define FD_SLOTS_class_1463aabe0 FD_SLOTS_class_1461ca4e0
struct class_1463aabe0_vtbl { FD_SLOTS_class_1463aabe0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463aabe0_vtbl) == 56, "");
#define FD_FIELDS_class_1463aabe0 FD_FIELDS_class_1461ca4e0 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4];
struct class_1463aabe0 { union { struct class_1463aabe0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463aabe0 
#ifdef __cplusplus
struct class_1463aabe0 * vf5();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463aabe0) == 16, "");

struct class_1463aabe0;

extern const uint8_t g_1463aabe0[];

struct class_1463aabe0 *sub_142f13a00(void);
void sub_142f13a40(uint64_t a1, struct class_1463aabe0 *a2);
int8_t class_1463aabe0__vf0(uint64_t a1, void *a2);
void *class_1463aabe0__vf1(uint64_t a1, void *a2);

#ifdef __cplusplus
}
#endif
