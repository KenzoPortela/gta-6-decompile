#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/renderer/renderer_14010ab40.h"
#define s_140086640_2 s_140026830_32

#define FD_SLOTS_class_1463d2470 FD_SLOTS_class_146695010 \
    fn_t vf18; \
    fn_t vf19;
struct class_1463d2470_vtbl { FD_SLOTS_class_1463d2470 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463d2470_vtbl) == 160, "");
#define FD_FIELDS_class_1463d2470 FD_FIELDS_class_146695010 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x70[276]; \
            uint32_t f0x184_32; \
            uint64_t f0x188_64;  \
            uint8_t _pad_0x190[664]; \
            uint64_t f0x428_64;  \
            uint8_t _pad_0x430[20]; \
            uint32_t f0x444_32; \
            uint8_t _pad_0x448[12]; \
            uint32_t f0x454_32; \
            uint8_t _pad_0x458[304]; \
            uint8_t f0x588_8; \
            uint8_t _pad_0x589[11]; \
            uint32_t f0x594_32; \
            uint8_t _pad_0x598[96]; \
            uint32_t f0x5f8_32; \
            uint32_t f0x5fc_32; \
            uint64_t f0x600_64;  \
            uint8_t _pad_0x608[32]; \
            uint32_t f0x628_32; \
            uint32_t f0x62c_32; \
            uint64_t f0x630_64;  \
            uint16_t f0x638_16; \
            uint8_t f0x63a_8; \
            uint8_t _pad_0x63b[5]; \
            uint32_t f0x640_32; \
            uint32_t f0x644_32; \
            uint64_t f0x648_64; \
            uint32_t f0x650_32; \
            uint32_t f0x654_32; \
            uint64_t f0x658_64; \
            uint32_t f0x660_32; \
            uint32_t f0x664_32; \
            uint64_t f0x668_64; \
            uint32_t f0x670_32; \
            uint32_t f0x674_32; \
            uint64_t f0x678_64; \
            uint32_t f0x680_32; \
            uint32_t f0x684_32; \
            uint64_t f0x688_64; \
            union { uint64_t f0x690_64; struct class_1465e5f40 *f0x690_p; }; \
            uint64_t f0x698_64;  \
            uint64_t f0x6a0_64;  \
            uint64_t f0x6a8_64; \
            uint32_t f0x6b0_32; \
            uint8_t _pad_0x6b4[5]; \
            uint8_t f0x6b9_8; \
            uint8_t _pad_0x6ba[2]; \
            uint32_t f0x6bc_32; \
            uint8_t f0x6c0_8; \
            uint8_t _pad_0x6c1[7]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x70[1416]; \
            uint64_t f0x5f8_64; \
        }; \
    };
struct class_1463d2470 { union { struct class_1463d2470_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463d2470 
#ifdef __cplusplus
struct class_1463d2470 * ctor(); struct class_1463d2470 * deleting_dtor(uint32_t a2); uint64_t vf2(); void dtor(); void vf18(struct s_1448dd6e0_1 *a2); void vf4();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463d2470) == 1736, "");
struct s_140086590_0 {
    uint8_t _pad_0x0[1512];
    uint64_t f0x5e8_64;
    uint8_t _pad_0x5f0[4];
    uint8_t f0x5f4_8;
    uint8_t _pad_0x5f5[19];
    uint8_t f0x608_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140086590_0) == 1545, "");
struct s_140086640_32 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[8];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140086640_32) == 64, "");
struct s_140086640_33 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[120];
    uint64_t f0x98_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140086640_33) == 160, "");
struct s_140086640_34 {
    uint8_t _pad_0x0[672];
    uint64_t f0x2a0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140086640_34) == 680, "");
#define s_140086640_0 class_1463d2470

struct s_140086590_0;
#define s_140086640_0 class_1463d2470
struct class_1463d2470;
struct s_140026830_32;

void sub_140086590(struct s_140086590_0 *a1);
void sub_140086640(struct s_140086640_0 *a1, void *a2, struct s_140086640_2 *a3);

#ifdef __cplusplus
}
#endif
