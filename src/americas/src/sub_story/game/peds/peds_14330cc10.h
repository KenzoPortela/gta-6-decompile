#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_14330c100.h"
#define s_14330c1e0_1 s_14001b020_1

#define FD_SLOTS_class_1463eae40 FD_SLOTS_class_1463eacc0
struct class_1463eae40_vtbl { FD_SLOTS_class_1463eae40 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463eae40_vtbl) == 96, "");
#define FD_FIELDS_class_1463eae40 FD_FIELDS_class_1463eacc0 \
    uint8_t _pad_0x28[8]; \
    uint32_t f0x30_32;
struct class_1463eae40 { union { struct class_1463eae40_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463eae40 
#ifdef __cplusplus
struct class_1463eae40 * ctor(struct s_14001b020_1 *a2, uint32_t a3, uint64_t a4);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463eae40) == 52, "");
#define s_14330cc10_32 class_146628a10

struct class_1463eae40;
struct s_14001b020_1;

extern const uint8_t g_1463eae40[];

void sub_14330cc10(struct s_14330c1e0_1 *a1, void *a2, void *a3);

#ifdef __cplusplus
}
#endif
