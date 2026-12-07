#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_140215840.h"
#define s_1426e6a70_2 s_1426e3a30_2
#define s_1426e6a70_33 s_1400095a0_32

#define FD_SLOTS_class_1466d53c0 FD_SLOTS_class_1463fa7c0
struct class_1466d53c0_vtbl { FD_SLOTS_class_1466d53c0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466d53c0_vtbl) == 1056, "");
#define FD_FIELDS_class_1466d53c0 FD_FIELDS_class_1463fa7c0
struct class_1466d53c0 { union { struct class_1466d53c0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466d53c0 
#ifdef __cplusplus
int32_t vf118(uint32_t a2, uint64_t a3); int32_t vf27(uint32_t a2, uint32_t a3); int32_t vf28(); struct class_1466d53c0 * ctor(struct s_14003d350_38 *a2); struct class_1466d53c0 * vf4(); struct s_14002fc40_0 * vf31(); uint64_t vf12(); uint64_t vf32(uint32_t a2, struct s_140003340_34 *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466d53c0) == 2936, "");
struct s_1426e6a70_34 {
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64;
    uint8_t _pad_0x50[260];
    uint8_t f0x154_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1426e6a70_34) == 341, "");
#define s_1426e6a70_32 class_146628a10

struct class_14620db80;
struct s_1426e3a30_2;


#ifdef __cplusplus
}
#endif
