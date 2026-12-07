#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_140215840.h"
#define s_1438aabc0_32 s_1404f1710_32

#define FD_SLOTS_class_14651a920 FD_SLOTS_class_1463fa7c0
struct class_14651a920_vtbl { FD_SLOTS_class_14651a920 } __attribute__((packed));
_Static_assert(sizeof(struct class_14651a920_vtbl) == 1056, "");
#define FD_FIELDS_class_14651a920 FD_FIELDS_class_1463fa7c0
struct class_14651a920 { union { struct class_14651a920_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14651a920 
#ifdef __cplusplus
int32_t vf27(uint32_t a2, uint32_t a3); int32_t vf28(); int32_t vf35(); int32_t vf68(); int32_t vf71(); struct class_14651a920 * ctor(void *a2); struct class_14651a920 * ctor_2(); struct class_14651a920 * deleting_dtor(uint32_t a2); uint64_t vf126(); uint64_t vf4(); uint64_t vf67(uint64_t a2, uint64_t a3); uint64_t vf70(uint64_t a2, uint64_t a3); void vf94();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14651a920) == 2936, "");
struct s_1438aabc0_35 {
    uint8_t _pad_0x0[98];
    uint16_t f0x62_16;
    uint8_t f0x64_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1438aabc0_35) == 101, "");
#define s_1438aabc0_0 class_146519000
#define s_1438aabc0_33 class_146628a10
#define s_1438aabc0_34 class_146628a10

struct class_146519000;

void sub_1438aabc0(struct class_146519000 *a1);

#ifdef __cplusplus
}
#endif
