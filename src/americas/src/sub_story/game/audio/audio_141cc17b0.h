#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_140215840.h"
#define s_141cc1ab0_0 s_1400016d0_33
#define s_141cc1bc0_33 s_1400016d0_33
#define s_141cc1bc0_34 s_1400016d0_33
#define s_141cc17b0_32 s_140001440_32
#define s_141cc1a20_32 s_140001440_34
#define s_141cc1ab0_32 s_140050480_35
#define s_141cc1ab0_33 s_1403f1440_32
#define s_141cc1b00_32 s_1401338a0_32
#define s_141cc1bc0_35 s_14025d7f0_35
#define s_141cc1bc0_36 s_14006a130_0
#define s_141cc1bc0_37 s_14137afa0_34
#define s_141cc1bc0_38 s_140001440_34
#define s_141cc1bc0_39 s_140001440_32
#define s_141cc1bc0_40 s_140001440_34

#define FD_SLOTS_class_14666e300 FD_SLOTS_class_1463fa7c0
struct class_14666e300_vtbl { FD_SLOTS_class_14666e300 } __attribute__((packed));
_Static_assert(sizeof(struct class_14666e300_vtbl) == 1056, "");
#define FD_FIELDS_class_14666e300 FD_FIELDS_class_1463fa7c0
struct class_14666e300 { union { struct class_14666e300_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14666e300 
#ifdef __cplusplus
int32_t vf27(uint32_t a2, uint32_t a3); int32_t vf28(); struct class_14666e300 * ctor(); struct class_14666e300 * deleting_dtor(uint32_t a2); struct s_140004330_32 * vf31();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14666e300) == 2936, "");
#define s_141cc1bc0_32 class_1463998b0
#define s_141cc1a20_0 class_14666e300
#define s_141cc1bc0_0 class_14666e300

struct class_14666e300;
struct s_1400016d0_33;

void *sub_141cc1a20(struct class_14666e300 *a1);
void *sub_141cc1ab0(struct s_141cc1ab0_0 *a1);
void *sub_141cc1b00(uint32_t a1, void *a2);
void sub_141cc1bc0(struct class_14666e300 *a1);

#ifdef __cplusplus
}
#endif
