#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#define s_140447ab0_33 s_1400016d0_33
#define s_140447ab0_0 s_14018e5b0_0
#define s_140447ab0_35 s_1402254e0_35
#define s_140447ab0_36 s_140001440_34

#define FD_SLOTS_class_1461dc790 FD_SLOTS_class_1461d2110
struct class_1461dc790_vtbl { FD_SLOTS_class_1461dc790 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461dc790_vtbl) == 288, "");
#define FD_FIELDS_class_1461dc790 FD_FIELDS_class_1461d2110
struct class_1461dc790 { union { struct class_1461dc790_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461dc790 
#ifdef __cplusplus
float vf29(); int8_t vf24(); struct class_1461dc790 * ctor(uint64_t a2); struct class_1461dc790 * deleting_dtor(uint32_t a2); uint64_t sub_141248ac0(); uint64_t vf15(int32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461dc790) == 1640, "");
struct s_140447ab0_1 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[48];
            uint32_t f0x30_32;
            uint64_t f0x34_64;
            uint8_t _pad_0x3c[8];
            uint64_t f0x44_64;
            uint8_t _pad_0x4c[36];
            union { uint32_t f0x70_32; float f0x70_f32; };
            union { uint32_t f0x74_32; float f0x74_f32; };
            uint32_t f0x78_32;
            uint64_t f0x7c_64;
            uint8_t _pad_0x84[20];
            uint16_t f0x98_16;
            uint8_t f0x9a_8;
            uint8_t _pad_0x9b[5];
            uint8_t f0xa0_8;
            uint8_t f0xa1_8;
            uint8_t _pad_0xa2[2];
            uint32_t f0xa4_32;
            uint64_t f0xa8_64;
            uint64_t f0xb0_64;
            uint64_t f0xb8_64;
            uint32_t f0xc0_32;
            uint32_t f0xc4_32;
            uint32_t f0xc8_32;
            uint32_t f0xcc_32;
            uint32_t f0xd0_32;
            uint32_t f0xd4_32;
            uint32_t f0xd8_32;
            uint32_t f0xdc_32;
            uint32_t f0xe0_32;
            uint8_t _pad_0xe4[4];
            uint16_t f0xe8_16;
            uint8_t f0xea_8;
            uint8_t f0xeb_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[116];
            uint64_t f0x74_64;
            uint8_t _pad1_0x7c[29];
            uint8_t f0x99_8;
            uint8_t _pad1_0x9a[6];
            uint32_t f0xa0_32;
            uint8_t _pad1_0xa4[28];
            uint64_t f0xc0_64;
            uint8_t _pad1_0xc8[32];
            uint32_t f0xe8_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140447ab0_1) == 236, "");
struct s_140447ab0_34 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
    uint8_t _pad_0x48[24];
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140447ab0_34) == 104, "");
#define s_140447ab0_32 class_1465fb480

struct class_1461dc790;
struct s_140447ab0_1;

int32_t sub_140447ab0(struct class_1461dc790 *a1, struct s_140447ab0_1 *a2);

#ifdef __cplusplus
}
#endif
