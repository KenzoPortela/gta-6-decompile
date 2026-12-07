#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_1401edbd0.h"
#include "americas/src/sub_story/game/streaming/streaming_14025daf0.h"
#define s_1402ed250_1 s_1400016d0_33
#define s_1402ed250_33 s_1400016d0_33
#define s_1402ed250_0 s_14000af30_33
#define s_1402ed250_35 s_1402ed250_34
#define s_1402ed250_36 s_140001440_32
#define s_1402ed250_37 s_140001440_32

#define FD_SLOTS_class_14626e6c0 FD_SLOTS_class_1467149b0
struct class_14626e6c0_vtbl { FD_SLOTS_class_14626e6c0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14626e6c0_vtbl) == 1384, "");
#define FD_SLOTS_class_1466ccf00 FD_SLOTS_class_1466cd890
struct class_1466ccf00_vtbl { FD_SLOTS_class_1466ccf00 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466ccf00_vtbl) == 136, "");
#define FD_FIELDS_class_14626e6c0 FD_FIELDS_class_1467149b0
struct class_14626e6c0 { union { struct class_14626e6c0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14626e6c0 
#ifdef __cplusplus
int32_t vf86(struct s_1400016d0_33 *a2); struct class_14626e6c0 * ctor(); struct class_14626e6c0 * ctor_2(struct s_1400016d0_33 *a2); struct class_14626e6c0 * vf140();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14626e6c0) == 1640, "");
#define FD_FIELDS_class_1466ccf00 FD_FIELDS_class_1466cd890 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x2c[4]; \
            uint32_t f0x30_32; \
            uint8_t f0x34_8; \
            uint8_t _pad_0x35[3]; \
            uint32_t f0x38_32; \
            uint8_t f0x3c_8; \
            uint8_t _pad_0x3d[3]; \
            uint32_t f0x40_32; \
            uint8_t f0x44_8; \
            uint8_t f0x45_8; \
            uint8_t f0x46_8; \
            uint8_t _pad_0x47[1]; \
            union { uint32_t f0x48_32; float f0x48_f32; }; \
            uint8_t _pad_0x4c[4]; \
            uint32_t f0x50_32; \
            uint32_t f0x54_32; \
            uint64_t f0x58_64; \
            uint8_t _pad_0x60[16]; \
            uint64_t f0x70_64; \
            uint8_t _pad_0x78[168]; \
            uint32_t f0x120_32; \
            uint16_t f0x124_16; \
            uint8_t _pad_0x126[2]; \
            uint16_t f0x128_16; \
            uint8_t _pad_0x12a[6]; \
            uint8_t f0x130_8; \
            uint8_t f0x131_8; \
            uint8_t _pad_0x132[2]; \
            uint32_t f0x134_32; \
            uint8_t f0x138_8; \
            uint8_t _pad_0x139[7]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x2c[23]; \
            uint32_t f0x43_32; \
            uint8_t _pad1_0x47[1]; \
            uint64_t f0x48_64; \
            uint8_t _pad1_0x50[12]; \
            uint32_t f0x5c_32; \
            uint8_t _pad1_0x60[196]; \
            uint32_t f0x124_32; \
            uint32_t f0x128_32; \
            uint8_t _pad1_0x12c[4]; \
            uint16_t f0x130_16; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad2_0x2c[260]; \
            uint64_t f0x130_64; \
        }; \
    };
struct class_1466ccf00 { union { struct class_1466ccf00_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466ccf00 
#ifdef __cplusplus
struct class_1466ccf00 * ctor(struct s_1400016d0_33 *a2); struct class_1466ccf00 * deleting_dtor(uint32_t a2); struct class_1466cdbc8 * vf10(void *a2); struct s_140ec8ec0_16 * vf4(); uint64_t vf9(struct s_144a61650_1 *a2); void dtor(); void vf3(); void vf5(struct s_1400016d0_33 *a2, uint64_t a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466ccf00) == 320, "");
struct s_1402ed250_32 {
    uint8_t _pad_0x0[4];
    uint16_t f0x4_16;
    uint16_t f0x6_16;
    uint8_t _pad_0x8[4];
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[189];
    uint8_t f0xd5_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402ed250_32) == 214, "");
struct s_1402ed250_34 {
    uint8_t _pad_0x0[276];
    uint8_t f0x114_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402ed250_34) == 277, "");

struct class_1466ccf00;
struct s_1400016d0_33;

uint64_t sub_1402ed250(struct class_1466ccf00 *a1, struct s_1402ed250_1 *a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
