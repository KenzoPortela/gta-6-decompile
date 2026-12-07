#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#define s_140a9f610_33 s_1400b2010_0
#define s_140a9f610_0 s_14018e5b0_0
#define s_140a9f610_34 s_14018e5b0_35
#define s_140a9f3f0_37 s_1401279b0_32

#define FD_SLOTS_class_14662ee70 FD_SLOTS_class_1461d2110
struct class_14662ee70_vtbl { FD_SLOTS_class_14662ee70 } __attribute__((packed));
_Static_assert(sizeof(struct class_14662ee70_vtbl) == 288, "");
#define FD_SLOTS_class_14662ef90 FD_SLOTS_class_14662ee70
struct class_14662ef90_vtbl { FD_SLOTS_class_14662ef90 } __attribute__((packed));
_Static_assert(sizeof(struct class_14662ef90_vtbl) == 288, "");
#define FD_FIELDS_class_14662ee70 FD_FIELDS_class_1461d2110
struct class_14662ee70 { union { struct class_14662ee70_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14662ee70 
#ifdef __cplusplus
struct class_14662ee70 * ctor(uint64_t a2); struct class_14662ee70 * deleting_dtor(uint32_t a2); struct s_1417b66d0_16 * vf29(); uint64_t vf15(int32_t a2); void vf2();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14662ee70) == 1640, "");
#define FD_FIELDS_class_14662ef90 FD_FIELDS_class_14662ee70
struct class_14662ef90 { union { struct class_14662ef90_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14662ef90 
#ifdef __cplusplus
int8_t vf2(); struct class_14662ef90 * ctor(uint64_t a2); struct class_14662ef90 * deleting_dtor(uint32_t a2); struct s_1417b6660_16 * vf29(); uint64_t vf15(int32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14662ef90) == 1640, "");
struct s_140a9f3f0_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[768];
    union { uint32_t f0x308_32; float f0x308_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a9f3f0_32) == 780, "");
struct s_140a9f3f0_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a9f3f0_33) == 24, "");
struct s_140a9f3f0_34 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[12];
            uint32_t f0xc_32;
            uint32_t f0x10_32;
            uint8_t _pad_0x14[4];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint64_t f0x10_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a9f3f0_34) == 24, "");
struct s_140a9f3f0_35 {
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a9f3f0_35) == 112, "");
struct s_140a9f3f0_36 {
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[504];
    union { uint32_t f0x214_32; float f0x214_f32; };
    uint8_t _pad_0x218[20];
    uint32_t f0x22c_32;
    uint8_t _pad_0x230[16];
    uint32_t f0x240_32;
    uint8_t _pad_0x244[28];
    uint8_t f0x260_8;
    uint8_t _pad_0x261[535];
    union { uint32_t f0x478_32; float f0x478_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a9f3f0_36) == 1148, "");
struct s_140a9f610_35 {
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a9f610_35) == 112, "");
struct s_140a9f610_36 {
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[504];
    union { uint32_t f0x214_32; float f0x214_f32; };
    uint8_t _pad_0x218[608];
    union { uint32_t f0x478_32; float f0x478_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a9f610_36) == 1148, "");
#define s_140a9f610_32 class_1465fb480

struct class_14662ee70;
struct class_14662ef90;

void sub_140a9f610(struct class_14662ef90 *a1);

#ifdef __cplusplus
}
#endif
