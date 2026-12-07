#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#define s_140293af0_1 s_1400016d0_33
#define s_140293af0_33 s_140057c80_36

#define FD_SLOTS_class_14646e660 FD_SLOTS_class_14646d210
struct class_14646e660_vtbl { FD_SLOTS_class_14646e660 } __attribute__((packed));
_Static_assert(sizeof(struct class_14646e660_vtbl) == 384, "");
#define FD_FIELDS_class_14646e660 FD_FIELDS_class_14646d210
struct class_14646e660 { union { struct class_14646e660_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14646e660 
#ifdef __cplusplus
struct class_14646e660 * ctor(struct s_1400016d0_33 *a2, struct class_1462e79e0 *a3); struct class_14646e660 * deleting_dtor(uint32_t a2); uint64_t vf4(struct s_144d9ecc0_1 *a2); void * vf17(); void dtor(); void vf2(struct s_1400016d0_33 *a2, uint32_t a3, uint64_t a4); void vf6(struct s_14011e390_2 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14646e660) == 2840, "");
#define s_140293af0_0 class_14646e660
#define s_140293af0_32 class_14646f650

struct class_14646e660;
struct s_1400016d0_33;

void sub_140293af0(struct class_14646e660 *a1, struct s_140293af0_1 *a2);

#ifdef __cplusplus
}
#endif
