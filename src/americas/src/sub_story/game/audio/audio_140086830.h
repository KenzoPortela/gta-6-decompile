#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_1403d3b80.h"
#define s_140086830_32 s_140001550_32
#define s_140086830_36 s_140003340_34
#define s_140086830_37 s_140003340_34
#define s_140086830_38 s_1400095e0_35
#define s_140086830_39 s_1400095e0_35
#define s_140086830_46 s_140003a10_33
#define s_140086830_47 s_140003a10_33
#define s_140086830_48 s_140086830_45

#define FD_SLOTS_class_1463ce850 FD_SLOTS_class_146696ce0 \
    fn_t vf83; \
    fn_t vf84; \
    fn_t vf85;
struct class_1463ce850_vtbl { FD_SLOTS_class_1463ce850 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463ce850_vtbl) == 688, "");
#define FD_FIELDS_class_1463ce850 FD_FIELDS_class_146696ce0 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0xb8_64; \
            uint8_t _pad_0xc0[1024]; \
            uint64_t f0x4c0_64; \
            uint8_t _pad_0x4c8[4096]; \
            uint32_t f0x14c8_32; \
            uint8_t f0x14cc_8; \
            uint8_t _pad_0x14cd[3]; \
            uint64_t f0x14d0_64; \
            uint8_t _pad_0x14d8[512]; \
            uint64_t f0x16d8_64; \
            uint8_t _pad_0x16e0[2048]; \
            uint32_t f0x1ee0_32; \
            uint8_t f0x1ee4_8; \
            uint8_t _pad_0x1ee5[3]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0xb8[1036]; \
            uint32_t f0x4c4_32; \
            uint8_t _pad1_0x4c8[4628]; \
            uint32_t f0x16dc_32; \
        }; \
    };
struct class_1463ce850 { union { struct class_1463ce850_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463ce850 
#ifdef __cplusplus
int32_t vf56(struct s_143199f40_1 *a2, uint32_t a3); int8_t vf30(); int8_t vf31(); int8_t vf77(); struct class_1463ce850 * ctor(); struct class_1463ce850 * deleting_dtor(uint32_t a2); struct s_1402c5990_0 * vf57(struct s_1402c5990_0 *a2, struct s_143199f60_2 *a3, uint32_t a4, uint32_t a5); struct s_1415f4260_16 * vf68(struct s_1401a1780_32 *a2); uint64_t vf20(uint32_t a2, uint32_t a3, struct s_1401a1780_32 *a4); void * vf54(void *a2, struct s_1400cb1a0_38 *a3, uint32_t a4); void vf1(void *a2, struct s_140bc6cb0_2 *a3, struct s_140003c30_33 *a4);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463ce850) == 7912, "");
struct s_140086830_0 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140086830_0) == 56, "");
struct s_140086830_2 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint8_t f0x18_8;
    uint8_t _pad_0x19[15];
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140086830_2) == 72, "");
struct s_140086830_33 {
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140086830_33) == 152, "");
struct s_140086830_34 {
    uint8_t _pad_0x0[2304];
    uint32_t f0x900_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140086830_34) == 2308, "");
struct s_140086830_35 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[36];
    uint8_t f0x4c_8;
    uint8_t _pad_0x4d[35];
    uint16_t f0x70_16;
    uint8_t _pad_0x72[25];
    uint8_t f0x8b_8;
    uint32_t f0x8c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140086830_35) == 144, "");
struct s_140086830_40 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[32];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140086830_40) == 48, "");
struct s_140086830_41 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[432];
    uint32_t f0x1e0_32;
    uint8_t _pad_0x1e4[204];
    uint64_t f0x2b0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140086830_41) == 696, "");
struct s_140086830_42 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[4];
    uint32_t f0x14_32;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140086830_42) == 48, "");
struct s_140086830_43 {
    uint64_t f0x0_64;
    uint8_t f0x8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140086830_43) == 9, "");
struct s_140086830_44 {
    uint8_t _pad_0x0[8];
    uint8_t f0x8_8;
    uint8_t _pad_0x9[471];
    uint32_t f0x1e0_32;
    uint8_t _pad_0x1e4[204];
    uint64_t f0x2b0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140086830_44) == 696, "");
struct s_140086830_45 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[4];
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140086830_45) == 24, "");
#define s_140086830_1 class_146696f80

struct s_140086830_0;
#define s_140086830_1 class_146696f80
struct class_146696f80;
struct s_140086830_2;

extern const uint8_t g_146696f80[];
extern uint64_t g_14a9b1b48;

void sub_140086830(struct s_140086830_0 *a1, struct s_140086830_1 *a2, struct s_140086830_2 *a3);

#ifdef __cplusplus
}
#endif
