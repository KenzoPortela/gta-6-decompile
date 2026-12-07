#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/camera/camera_1401a1a90.h"
#define s_14419df60_32 s_1400016d0_33
#define s_14419df60_33 s_140002320_36
#define s_14419df60_35 s_1400019e0_34
#define s_14419df60_36 s_140589990_39
#define s_14419e2c0_2 s_140003fc0_0

#define FD_SLOTS_class_1465b0d60 FD_SLOTS_class_1465b0700
struct class_1465b0d60_vtbl { FD_SLOTS_class_1465b0d60 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465b0d60_vtbl) == 152, "");
#define FD_FIELDS_class_1465b0d60 FD_FIELDS_class_1465b0700
struct class_1465b0d60 { union { struct class_1465b0d60_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465b0d60 
#ifdef __cplusplus
struct class_1465b0d60 * ctor(struct class_146640880 *a2); struct class_1465b0d60 * deleting_dtor(uint32_t a2); void dtor(); void vf13(); void vf14();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465b0d60) == 1640, "");
struct s_14419df60_34 {
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[24];
    uint64_t f0x38_64;
    uint16_t f0x40_16;
    uint8_t _pad_0x42[6];
    uint8_t f0x48_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14419df60_34) == 73, "");
struct s_14419df60_37 {
    uint8_t _pad_0x0[728];
    uint64_t f0x2d8_64;
    uint8_t _pad_0x2e0[116];
    uint8_t f0x354_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14419df60_37) == 853, "");
#define s_14419e290_0 class_1465b0d60

struct class_1465b0d60;
struct s_140003fc0_0;

extern const uint8_t g_1465b0d60[];

int8_t class_1465b0d60__vf1(uint64_t a1, uint32_t a2);
void *class_1465b0d60__vf2(uint64_t a1, void *a2);
void sub_14419e290(struct class_1465b0d60 *a1);
void sub_14419e2c0(void *a1, uint16_t a2, struct s_14419e2c0_2 *a3);

#ifdef __cplusplus
}
#endif
