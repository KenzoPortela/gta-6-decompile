#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/renderer/renderer_1425da060.h"
#define s_1406b9950_0 s_1403441f0_0
#define s_1406b9990_0 s_1403441f0_0
#define s_1406b9940_0 s_140001550_33

#define FD_SLOTS_class_1461ff660 FD_SLOTS_class_146501370
struct class_1461ff660_vtbl { FD_SLOTS_class_1461ff660 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461ff660_vtbl) == 48, "");
#define FD_SLOTS_class_146501340 FD_SLOTS_class_146501370
struct class_146501340_vtbl { FD_SLOTS_class_146501340 } __attribute__((packed));
_Static_assert(sizeof(struct class_146501340_vtbl) == 48, "");
#define FD_FIELDS_class_1461ff660 FD_FIELDS_class_146501370 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x11[23]; \
            uint32_t f0x28_32; \
            uint8_t _pad_0x2c[68]; \
            uint16_t f0x70_16; \
            uint8_t _pad_0x72[22]; \
            uint32_t f0x88_32; \
            uint8_t _pad_0x8c[68]; \
            uint16_t f0xd0_16; \
            uint8_t _pad_0xd2[22]; \
            uint32_t f0xe8_32; \
            uint8_t _pad_0xec[68]; \
            uint16_t f0x130_16; \
            uint8_t _pad_0x132[22]; \
            uint32_t f0x148_32; \
            uint8_t _pad_0x14c[68]; \
            uint16_t f0x190_16; \
            uint8_t _pad_0x192[22]; \
            uint32_t f0x1a8_32; \
            uint8_t _pad_0x1ac[68]; \
            uint16_t f0x1f0_16; \
            uint8_t _pad_0x1f2[6]; \
            uint64_t f0x1f8_64; \
            uint64_t f0x200_64; \
            uint32_t f0x208_32; \
            uint16_t f0x20c_16; \
            uint16_t f0x20e_16; \
            uint16_t f0x210_16; \
            uint16_t f0x212_16; \
            uint16_t f0x214_16; \
            uint8_t f0x216_8; \
            uint8_t f0x217_8; \
            uint8_t f0x218_8; \
            uint8_t f0x219_8; \
            uint8_t f0x21a_8; \
            uint8_t f0x21b_8; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x11[507]; \
            uint64_t f0x20c_64; \
            uint8_t _pad1_0x214[2]; \
            uint32_t f0x216_32; \
        }; \
    };
struct class_1461ff660 { union { struct class_1461ff660_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461ff660 
#ifdef __cplusplus
int8_t vf2(); int8_t vf3(uint64_t a2, uint64_t a3, uint64_t a4); struct class_1461ff660 * ctor(uint64_t a2, struct s_140038110_0 *a3, struct s_1400554e0_0 *a4, uint8_t a5); struct class_1461ff660 * deleting_dtor(uint32_t a2); uint64_t vf5(int32_t a2); void dtor(); void vf4(uint8_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461ff660) == 540, "");
#define FD_FIELDS_class_146501340 FD_FIELDS_class_146501370 \
    uint8_t _pad_0x11[7]; \
    uint32_t f0x18_32; \
    uint32_t f0x1c_32; \
    uint32_t f0x20_32; \
    uint32_t f0x24_32; \
    uint32_t f0x28_32;
struct class_146501340 { union { struct class_146501340_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146501340 
#ifdef __cplusplus
int32_t vf2(); struct class_146501340 * ctor(struct s_141f75d10_32 *a2, struct s_1425da160_2 *a3, uint128_t a4, uint32_t a5, uint8_t a6, uint64_t a7); struct class_146501340 * ctor_2(struct s_141f75d10_32 *a2, uint8_t a3, uint8_t a4); struct class_146501340 * deleting_dtor(uint32_t a2); uint64_t vf5(int32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146501340) == 44, "");
#define s_1406b9990_32 class_1461ecdb0

struct class_1461ff660;
struct class_146501340;
struct s_140001550_33;
struct s_1403441f0_0;
struct s_1403441f0_0;

extern const uint8_t g_1461ff660[];
extern const uint8_t g_146501340[];

int32_t sub_1406b9940(struct s_1406b9940_0 *a1);
void sub_1406b9950(struct s_1406b9950_0 *a1);
void sub_1406b9990(struct s_1406b9990_0 *a1);

#ifdef __cplusplus
}
#endif
