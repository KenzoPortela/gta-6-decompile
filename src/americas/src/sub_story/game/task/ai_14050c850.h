#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_140215840.h"
#define s_14050c960_0 s_14050c730_0
#define s_14050c880_32 s_14000b5b0_33
#define s_14050c880_33 s_14000b5b0_33
#define s_14050c990_32 s_14050c850_32
#define s_14050c990_33 s_140001440_34

#define FD_SLOTS_class_146517ad0 FD_SLOTS_class_1463fa7c0
struct class_146517ad0_vtbl { FD_SLOTS_class_146517ad0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146517ad0_vtbl) == 1056, "");
#define FD_SLOTS_class_14651a0e0 FD_SLOTS_class_1463fa7c0
struct class_14651a0e0_vtbl { FD_SLOTS_class_14651a0e0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14651a0e0_vtbl) == 1056, "");
#define FD_FIELDS_class_146517ad0 FD_FIELDS_class_1463fa7c0
struct class_146517ad0 { union { struct class_146517ad0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146517ad0 
#ifdef __cplusplus
int32_t vf27(uint32_t a2, uint32_t a3); int32_t vf28(); int32_t vf35(); int32_t vf68(); int32_t vf7(); int32_t vf71(); struct class_146517ad0 * ctor(struct s_140096f50_44 *a2, struct s_1400016d0_33 *a3); struct class_146517ad0 * ctor_2(struct s_1400016d0_33 *a2); struct class_146517ad0 * deleting_dtor(uint32_t a2); uint64_t vf30(); uint64_t vf31(); uint64_t vf4(); uint64_t vf66(); uint64_t vf67(); uint64_t vf70(); uint64_t vf95(); void vf33(uint64_t a2, struct s_140f10540_0 *a3); void vf94();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146517ad0) == 2936, "");
#define FD_FIELDS_class_14651a0e0 FD_FIELDS_class_1463fa7c0
struct class_14651a0e0 { union { struct class_14651a0e0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14651a0e0 
#ifdef __cplusplus
int32_t vf27(uint32_t a2, uint32_t a3); int32_t vf28(); int32_t vf29(); int32_t vf32(uint32_t a2, struct s_140003340_34 *a3); int32_t vf35(); int32_t vf50(); int32_t vf68(); int32_t vf71(); struct class_14651a0e0 * ctor(struct class_1461f6560 *a2, struct s_1400016d0_33 *a3); struct class_14651a0e0 * ctor_2(struct s_1400016d0_33 *a2); struct class_14651a0e0 * deleting_dtor(uint32_t a2); struct class_14651a0e0 * vf4(); uint64_t vf30(); uint64_t vf31(); uint64_t vf65(uint64_t a2); uint64_t vf67(void *a2); uint64_t vf70(uint64_t a2); void * vf66(); void vf126(); void vf33(uint64_t a2, struct s_140f10540_0 *a3); void vf94(); void vf95();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14651a0e0) == 2936, "");
struct s_14050c850_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[200];
    uint32_t f0xd0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14050c850_32) == 212, "");

struct class_146517ad0;
struct class_146519000;
struct class_14651a0e0;
struct s_14050c730_0;

extern uint64_t g_14a02ceb0;

void *sub_14050c960(struct s_14050c960_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
