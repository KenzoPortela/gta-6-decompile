#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_140215840.h"
#define s_1437323c0_32 s_140003340_34

#define FD_SLOTS_class_146670eb0 FD_SLOTS_class_1463fa7c0
struct class_146670eb0_vtbl { FD_SLOTS_class_146670eb0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146670eb0_vtbl) == 1056, "");
#define FD_FIELDS_class_146670eb0 FD_FIELDS_class_1463fa7c0
struct class_146670eb0 { union { struct class_146670eb0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146670eb0 
#ifdef __cplusplus
int32_t vf118(uint32_t a2, uint32_t a3); int32_t vf27(uint32_t a2, uint32_t a3); struct class_146670eb0 * ctor(); struct class_146670eb0 * vf4(); void vf31();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146670eb0) == 2936, "");
struct s_1437323c0_1 {
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1437323c0_1) == 88, "");
#define s_1437323c0_33 class_146628a10

struct s_1437323c0_1;

int8_t class_1464eef20__vf6(uint64_t a1, struct s_1437323c0_1 *a2, void *a3);

#ifdef __cplusplus
}
#endif
