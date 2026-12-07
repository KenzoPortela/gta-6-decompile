#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#define s_140ac46f0_32 s_140014c20_0
#define s_140ac4a40_0 s_140431bc0_32

#define FD_SLOTS_class_146627c40 FD_SLOTS_class_146307460
struct class_146627c40_vtbl { FD_SLOTS_class_146627c40 } __attribute__((packed));
_Static_assert(sizeof(struct class_146627c40_vtbl) == 104, "");
#define FD_FIELDS_class_146627c40 FD_FIELDS_class_146307460 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x52[22]; \
            uint32_t f0x68_32; \
            uint32_t f0x6c_32; \
            uint64_t f0x70_64; \
            uint8_t _pad_0x78[1032]; \
            uint64_t f0x480_64; \
            uint8_t _pad_0x488[16]; \
            union { uint64_t f0x498_64; double f0x498_f64; }; \
            uint64_t f0x4a0_64;  \
            union { uint64_t f0x4a8_64; struct class_146627e80 *f0x4a8_p; }; \
            uint64_t f0x4b0_64;  \
            union { uint64_t f0x4b8_64; double f0x4b8_f64; }; \
            union { uint64_t f0x4c0_64; double f0x4c0_f64; }; \
            uint64_t f0x4c8_64;  \
            uint32_t f0x4d0_32; \
            uint8_t _pad_0x4d4[4]; \
            uint32_t f0x4d8_32; \
            uint8_t _pad_0x4dc[3]; \
            uint64_t f0x4df_64; \
            uint8_t _pad_0x4e7[1]; \
            uint32_t f0x4e8_32; \
            uint8_t _pad_0x4ec[4]; \
            uint64_t f0x4f0_64;  \
            uint32_t f0x4f8_32; \
            uint8_t _pad_0x4fc[4]; \
            uint64_t f0x500_64; \
            uint32_t f0x508_32; \
            uint8_t _pad_0x50c[4]; \
            uint8_t f0x510_8; \
            uint8_t f0x511_8; \
            uint8_t _pad_0x512[6]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x52[1166]; \
            uint64_t f0x4e0_64; \
            uint8_t _pad1_0x4e8[18]; \
            uint16_t f0x4fa_16; \
            uint8_t _pad1_0x4fc[20]; \
            uint16_t f0x510_16; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad2_0x52[1170]; \
            uint64_t f0x4e4_64; \
        }; \
    };
struct class_146627c40 { union { struct class_146627c40_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146627c40 
#ifdef __cplusplus
int32_t vf10(); int32_t vf11(); int32_t vf7(uint64_t a2, uint128_t a3); int32_t vf8(void *a2); struct class_146627c40 * ctor(); struct class_146627c40 * deleting_dtor(uint32_t a2); uint64_t vf3(); void dtor(); void vf12(); void vf5(void *a2); void vf9();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146627c40) == 1304, "");
struct s_140ac4660_32 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint16_t f0x10_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ac4660_32) == 18, "");
struct s_140ac46a0_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t f0x10_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ac46a0_0) == 17, "");
struct s_140ac46f0_0 {
    uint8_t _pad_0x0[1184];
    uint64_t f0x4a0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ac46f0_0) == 1192, "");
struct s_140ac4730_0 {
    uint8_t _pad_0x0[10060];
    uint32_t f0x274c_32;
    uint64_t f0x2750_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ac4730_0) == 10072, "");
struct s_140ac4730_32 {
    uint8_t _pad_0x0[84];
    uint32_t f0x54_32;
    uint8_t _pad_0x58[232];
    uint32_t f0x140_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ac4730_32) == 324, "");
struct s_140ac4790_0 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ac4790_0) == 24, "");
struct s_140ac4a40_32 {
    uint8_t _pad_0x0[1208];
    union { uint64_t f0x4b8_64; double f0x4b8_f64; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ac4a40_32) == 1216, "");
struct s_140ac4b10_0 {
    uint8_t _pad_0x0[1348];
    uint32_t f0x544_32;
    uint64_t f0x548_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ac4b10_0) == 1360, "");
struct s_140ac4b10_32 {
    uint8_t _pad_0x0[80];
    uint16_t f0x50_16;
    uint8_t _pad_0x52[2];
    uint32_t f0x54_32;
    uint8_t _pad_0x58[1120];
    union { uint64_t f0x4b8_64; double f0x4b8_f64; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ac4b10_32) == 1216, "");
#define s_140ac4660_0 class_146627c40

struct class_146627820;
struct class_146627c40;
struct s_140ac46a0_0;
struct s_140ac46f0_0;
struct s_140ac4790_0;
struct s_140431bc0_32;
struct s_140ac4b10_0;

extern const uint8_t g_146536f88[];
extern uint32_t g_14ab7f660;
extern uint64_t g_14ab7f670;

void sub_140ac4660(struct class_146627c40 *a1, uint8_t a2);
void sub_140ac46a0(struct s_140ac46a0_0 *a1);
void sub_140ac46f0(struct s_140ac46f0_0 *a1, uint8_t a2);
void *sub_140ac4730(struct class_146627820 *a1);
void sub_140ac4790(struct s_140ac4790_0 *a1, uint32_t a2, uint32_t a3, uint8_t a4);
void *sub_140ac4a40(struct s_140ac4a40_0 *a1);
void *sub_140ac4b10(struct s_140ac4b10_0 *a1);

#ifdef __cplusplus
}
#endif
