#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"

#define FD_SLOTS_class_14646e7e0 FD_SLOTS_class_14646e990 \
    fn_t vf53;
struct class_14646e7e0_vtbl { FD_SLOTS_class_14646e7e0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14646e7e0_vtbl) == 432, "");
#define FD_FIELDS_class_14646e7e0 FD_FIELDS_class_14646e990
struct class_14646e7e0 { union { struct class_14646e7e0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14646e7e0 
#ifdef __cplusplus
int32_t vf2(struct s_1400016d0_33 *a2, uint32_t a3, uint64_t a4); int8_t vf12(struct s_1400016d0_33 *a2, struct s_1403af0b0_2 *a3, void *a4); struct class_14646e7e0 * ctor(struct s_1400016d0_33 *a2, struct class_1462e79e0 *a3); struct class_14646e7e0 * deleting_dtor(uint32_t a2); struct s_1400faaa0_1 * vf50(struct s_1400faaa0_1 *a2, struct s_1400faaa0_2 *a3, void *a4, uint32_t a5); struct s_140391380_0 * vf53(struct s_1427bb3b0_1 *a2, struct s_1402ef830_32 *a3, uint32_t a4); uint64_t vf48(); uint64_t vf51(struct s_14011e390_2 *a2, uint64_t a3, uint64_t a4, uint8_t a5, uint8_t a6, uint32_t a7); uint64_t vf6(struct s_140066290_1 *a2); void dtor(); void vf5();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14646e7e0) == 2840, "");

#define s_145099f80_0 class_14646e7e0
struct class_14646e7e0;

int8_t sub_1400400b0(struct s_145099f80_0 *a1, uint8_t a2, int32_t a3, uint8_t a4, uint32_t a5);

#ifdef __cplusplus
}
#endif
