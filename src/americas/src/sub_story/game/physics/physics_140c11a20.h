#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#define s_140c11a30_36 s_1400b2010_0
#define s_140c11a30_0 s_14018e5b0_0
#define s_140c11a30_40 s_14018e5b0_35
#define s_140c11a30_33 s_140001440_32
#define s_140c11a30_34 s_140001440_32
#define s_140c11a30_35 s_140001440_32
#define s_140c11a30_37 s_1401279b0_32
#define s_140c11a30_38 s_1401279b0_32
#define s_140c11a30_39 s_140051d40_34
#define s_140c11a30_41 s_1401279b0_32

#define FD_SLOTS_class_14662d010 FD_SLOTS_class_1461d2110
struct class_14662d010_vtbl { FD_SLOTS_class_14662d010 } __attribute__((packed));
_Static_assert(sizeof(struct class_14662d010_vtbl) == 288, "");
#define FD_FIELDS_class_14662d010 FD_FIELDS_class_1461d2110
struct class_14662d010 { union { struct class_14662d010_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14662d010 
#ifdef __cplusplus
int32_t vf1(); struct class_14662d010 * ctor(uint64_t a2); struct class_14662d010 * deleting_dtor(uint32_t a2); uint64_t vf15(uint32_t a2); void vf2();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14662d010) == 1640, "");
#define s_140c11a30_32 class_1465fb480

struct class_14662d010;

void sub_140c11a30(struct class_14662d010 *a1);
void sub_140c12320(void *a1);

#ifdef __cplusplus
}
#endif
