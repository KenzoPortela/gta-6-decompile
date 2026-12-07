#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_140486630.h"
#define s_144c660b0_32 s_142436030_33
#define s_144c65f00_33 s_14000b5b0_32
#define s_144c65f00_34 s_140188910_0
#define s_144c66130_33 s_140001140_32
#define s_144c66130_34 s_140001830_35
#define s_144c66450_33 s_140001140_32
#define s_144c66450_34 s_1401279b0_32
#define s_144c66580_32 s_140064f50_34
#define s_144c666b0_32 s_140001550_32
#define s_144c666b0_33 s_1407d0e40_0
#define s_144c666b0_34 s_140003a10_33
#define s_144c666b0_35 s_140003a10_33
#define s_144c666b0_36 s_140001140_32
#define s_144c66910_32 s_14023f840_35
#define s_144c66910_33 s_14000a690_32
#define s_144c66910_34 s_1401438b0_32

#define FD_SLOTS_class_146706420 FD_SLOTS_class_1463cd890
struct class_146706420_vtbl { FD_SLOTS_class_146706420 } __attribute__((packed));
_Static_assert(sizeof(struct class_146706420_vtbl) == 392, "");
#define FD_FIELDS_class_146706420 FD_FIELDS_class_1463cd890 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x98_64;  \
            uint64_t f0xa0_64; \
            uint8_t f0xa8_8; \
            uint8_t _pad_0xa9[7]; \
            uint64_t f0xb0_64; \
            uint8_t _pad_0xb8[16]; \
            uint32_t f0xc8_32; \
            uint64_t f0xcc_64; \
            uint32_t f0xd4_32; \
            uint64_t f0xd8_64;  \
            uint32_t f0xe0_32; \
            uint16_t f0xe4_16; \
            uint8_t f0xe6_8; \
            uint8_t _pad_0xe7[1]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x98[48]; \
            uint64_t f0xc8_64; \
            uint32_t f0xd0_32; \
        }; \
    };
struct class_146706420 { union { struct class_146706420_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146706420 
#ifdef __cplusplus
int32_t vf14(); int32_t vf15(); struct class_146706420 * ctor(uint64_t a2); struct class_146706420 * deleting_dtor(uint32_t a2); uint64_t sub_144c66650(); uint64_t vf44(); uint64_t vf45(); void dtor(); void vf40(uint64_t a2, uint32_t a3); void vf41(uint64_t a2, uint32_t a3); void vf42(uint64_t a2, uint32_t a3); void vf5();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146706420) == 232, "");
struct s_144c65f00_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144c65f00_32) == 16, "");
struct s_144c66130_32 {
    uint8_t _pad_0x0[80];
    uint32_t f0x50_32;
    uint32_t f0x54_32;
    uint32_t f0x58_32;
    uint8_t _pad_0x5c[4];
    uint32_t f0x60_32;
    uint8_t _pad_0x64[4];
    uint32_t f0x68_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144c66130_32) == 108, "");
struct s_144c66450_32 {
    uint8_t _pad_0x0[80];
    uint32_t f0x50_32;
    uint32_t f0x54_32;
    uint32_t f0x58_32;
    uint8_t _pad_0x5c[12];
    uint32_t f0x68_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144c66450_32) == 108, "");
#define s_144c66650_0 class_146706420
#define s_144c666b0_0 class_146706420

struct class_146706420;

extern const uint8_t g_146706420[];
extern uint64_t g_14ab433d8;

uint64_t sub_144c65d80(uint64_t a1);
struct class_146706420 *sub_144c65db0(uint64_t a1, void *a2);
void sub_144c666b0(struct class_146706420 *a1, void *a2);
void *sub_144c66910(struct class_146706420 *a1, void *a2, void *a3);

#ifdef __cplusplus
}
#endif
