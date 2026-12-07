#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#define s_1409c8d80_0 s_14018e5b0_0
#define s_1409c8b80_32 s_140001440_32
#define s_1409c8c20_32 s_140001440_32
#define s_1409c8c20_34 s_140014c20_0
#define s_1409c8d80_33 s_140001440_32
#define s_1409c8d80_34 s_140001440_32
#define s_1409c8d80_35 s_14018d860_34
#define s_1409c8d80_36 s_1401279b0_32
#define s_1409c8d80_37 s_140055c30_32
#define s_1409c8d80_38 s_1401279b0_32

#define FD_SLOTS_class_14662d490 FD_SLOTS_class_1461d2110
struct class_14662d490_vtbl { FD_SLOTS_class_14662d490 } __attribute__((packed));
_Static_assert(sizeof(struct class_14662d490_vtbl) == 288, "");
#define FD_FIELDS_class_14662d490 FD_FIELDS_class_1461d2110
struct class_14662d490 { union { struct class_14662d490_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14662d490 
#ifdef __cplusplus
int8_t vf24(); struct class_14662d490 * ctor(uint64_t a2); struct class_14662d490 * deleting_dtor(uint32_t a2); struct s_1400b2010_0 * vf31(); struct s_140318010_0 * vf30(); uint64_t vf15(int32_t a2); uint64_t vf2(); uint64_t vf29(); void vf33();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14662d490) == 1640, "");
struct s_1409c8c20_33 {
    uint8_t _pad_0x0[864];
    uint64_t f0x360_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409c8c20_33) == 872, "");
#define s_1409c8d80_32 class_1465fb480
#define s_1409c8b80_0 class_14662d490
#define s_1409c8c20_0 class_14662d490

struct class_14662d490;

void sub_1409c8b80(struct class_14662d490 *a1);
void sub_1409c8c20(struct class_14662d490 *a1);
void sub_1409c8d80(struct class_14662d490 *a1);

#ifdef __cplusplus
}
#endif
