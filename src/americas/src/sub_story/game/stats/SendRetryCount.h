#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_14042de80.h"
#define s_143dc35b0_32 s_142097ba0_0
#define s_143dc1b20_0 s_143dc0730_0
#define s_143dc0730_32 s_140145b90_0
#define s_143dc0730_35 s_143dc0730_33
#define s_143dc0730_38 s_143dc0730_37
#define s_143dc0730_40 s_140145b90_0
#define s_143dc0730_41 s_140003fc0_36
#define s_143dc0730_42 s_140145b90_0
#define s_143dc0730_43 s_143dc0730_39
#define s_143dc0730_44 s_140003fc0_36
#define s_143dc0730_45 s_140003fc0_36
#define s_143dc29a0_0 s_143dc1c00_0
#define s_143dc29a0_1 s_143dc1c00_0
#define s_143dc29a0_2 s_143dc1c00_0
#define s_143dc27e0_3 s_143dc1c00_32
#define s_143dc2be0_0 s_140123730_33
#define s_143dc2be0_32 s_140003fc0_36
#define s_143dc2d30_0 s_141dcda90_37
#define s_143dc2d30_32 s_140003fc0_36
#define s_143dc2fb0_0 s_140095400_0
#define s_143dc3990_32 s_140001140_32
#define s_143dc3990_33 s_140001140_32
#define s_143dc3990_34 s_140003c80_32

#define FD_SLOTS_class_14654e7d0 FD_SLOTS_class_14654bdc0
struct class_14654e7d0_vtbl { FD_SLOTS_class_14654e7d0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14654e7d0_vtbl) == 240, "");
#define FD_FIELDS_class_14654e7d0 FD_FIELDS_class_14654bdc0 \
    uint64_t f0x2790_64;
struct class_14654e7d0 { union { struct class_14654e7d0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14654e7d0 
#ifdef __cplusplus
int32_t vf27(uint64_t a2, void *a3, void *a4); struct class_14654e7d0 * deleting_dtor(uint32_t a2); void vf28(uint64_t a2, uint64_t a3, void *a4);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14654e7d0) == 10136, "");
struct s_143dc0730_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[16];
            uint8_t f0x10_8;
            uint8_t _pad_0x11[7];
            uint64_t f0x18_64;
            uint16_t f0x20_16;
            uint16_t f0x22_16;
            uint8_t _pad_0x24[4];
            uint32_t f0x28_32;
            uint32_t f0x2c_32;
            uint64_t f0x30_64;
            uint8_t _pad_0x38[64];
            uint32_t f0x78_32;
            uint32_t f0x7c_32;
            uint8_t f0x80_8;
            uint8_t f0x81_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[120];
            uint64_t f0x78_64;
            uint16_t f0x80_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_143dc0730_0) == 130, "");
struct s_143dc0730_33 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint64_t f0x4_64;
            uint32_t f0xc_32;
            uint8_t _pad_0x10[20];
            uint32_t f0x24_32;
            uint8_t f0x28_8;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_143dc0730_33) == 41, "");
struct s_143dc0730_34 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64;
    uint16_t f0x20_16;
    uint16_t f0x22_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143dc0730_34) == 36, "");
struct s_143dc0730_36 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[2];
    uint16_t f0xa_16;
    uint8_t _pad_0xc[12];
    uint64_t f0x18_64;
    uint16_t f0x20_16;
    uint16_t f0x22_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143dc0730_36) == 36, "");
struct s_143dc0730_37 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint32_t f0xc_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[10];
            uint16_t f0xa_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_143dc0730_37) == 16, "");
struct s_143dc0730_39 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[2];
    uint16_t f0xa_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143dc0730_39) == 12, "");
struct s_143dc1b40_0 {
    uint8_t _pad_0x0[112752];
    uint32_t f0x1b870_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143dc1b40_0) == 112756, "");
struct s_143dc1c00_0 {
    uint32_t f0x0_32;
    uint64_t f0x4_64;
    uint8_t _pad_0xc[24];
    uint32_t f0x24_32;
    uint8_t f0x28_8;
    uint8_t _pad_0x29[7];
    uint64_t f0x30_64;
    uint8_t _pad_0x38[24];
    uint32_t f0x50_32;
    uint8_t f0x54_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143dc1c00_0) == 85, "");
struct s_143dc1c00_32 {
    uint32_t f0x0_32;
    uint64_t f0x4_64;
    uint8_t _pad_0xc[24];
    uint32_t f0x24_32;
    uint8_t f0x28_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143dc1c00_32) == 41, "");
#define s_143dc35b0_0 class_14654e7d0

struct class_14654e7d0;
struct s_140468000_0;
struct s_143dc0730_0;
struct s_143dc0730_0;
struct s_143dc1b40_0;
struct s_143dc1c00_0;
struct s_143dc1c00_32;
struct s_143dc1c00_0;
struct s_143dc1c00_0;
struct s_143dc1c00_0;
struct s_140123730_33;
struct s_141dcda90_37;
struct s_140095400_0;

extern const uint8_t g_14654e7d0[];
extern uint32_t g_149891e80;
extern uint8_t g_1498c1234[];

int32_t sub_143dc0730(struct s_143dc0730_0 *a1, struct s_143dc1b40_0 *a2, uint64_t a3, uint32_t a4);
void sub_143dc1b20(struct s_143dc1b20_0 *a1);
void sub_143dc1b40(struct s_143dc1b40_0 *a1, uint32_t a2);
int8_t sub_143dc1b80(void *a1, void *a2);
void sub_143dc1c00(struct s_143dc1c00_0 *a1, struct s_143dc1c00_0 *a2, int64_t a3);
void sub_143dc27e0(void *a1, int64_t a2, uint64_t a3, struct s_143dc27e0_3 *a4);
void sub_143dc29a0(struct s_143dc29a0_0 *a1, struct s_143dc29a0_1 *a2, struct s_143dc29a0_2 *a3);
int32_t sub_143dc2be0(struct s_143dc2be0_0 *a1, struct s_140468000_0 *a2);
int32_t sub_143dc2d30(struct s_143dc2d30_0 *a1, struct s_140468000_0 *a2);
void sub_143dc2fb0(struct s_143dc2fb0_0 *a1, void *a2, void *a3);
int8_t sub_143dc3260(uint32_t a1);
int8_t sub_143dc35b0(struct class_14654e7d0 *a1, uint32_t a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7);
uint64_t class_14654e7d0__vf7(void);
uint64_t class_14654e7d0__vf9(void);

#ifdef __cplusplus
}
#endif
