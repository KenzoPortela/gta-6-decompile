#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_140486630.h"
#define s_144c774f0_32 s_140001550_32
#define s_144c774f0_33 s_140003a10_33
#define s_144c774f0_34 s_140003fc0_33
#define s_144c774f0_35 s_140003a10_33
#define s_144c77630_32 s_140001550_32
#define s_144c77630_33 s_140003a10_33
#define s_144c77630_34 s_140003fc0_33
#define s_144c77630_35 s_140003a10_33

#define FD_SLOTS_class_146710e90 FD_SLOTS_class_1463cd890
struct class_146710e90_vtbl { FD_SLOTS_class_146710e90 } __attribute__((packed));
_Static_assert(sizeof(struct class_146710e90_vtbl) == 392, "");
#define FD_FIELDS_class_146710e90 FD_FIELDS_class_1463cd890 \
    uint64_t f0x98_64;  \
    uint64_t f0xa0_64;  \
    uint8_t f0xa8_8; \
    uint8_t _pad_0xa9[7]; \
    uint64_t f0xb0_64; \
    uint64_t f0xb8_64;  \
    uint32_t f0xc0_32; \
    uint8_t _pad_0xc4[4]; \
    uint64_t f0xc8_64; \
    uint8_t _pad_0xd0[16]; \
    uint32_t f0xe0_32; \
    uint8_t _pad_0xe4[4]; \
    uint64_t f0xe8_64; \
    uint32_t f0xf0_32; \
    uint8_t f0xf4_8; \
    uint8_t _pad_0xf5[3]; \
    union { uint32_t f0xf8_32; float f0xf8_f32; }; \
    uint8_t _pad_0xfc[16]; \
    uint32_t f0x10c_32; \
    uint32_t f0x110_32; \
    uint32_t f0x114_32; \
    uint32_t f0x118_32; \
    uint32_t f0x11c_32; \
    uint32_t f0x120_32; \
    uint32_t f0x124_32; \
    uint32_t f0x128_32; \
    uint32_t f0x12c_32; \
    uint32_t f0x130_32; \
    uint32_t f0x134_32; \
    uint32_t f0x138_32; \
    uint32_t f0x13c_32; \
    uint32_t f0x140_32; \
    uint32_t f0x144_32; \
    uint32_t f0x148_32; \
    uint8_t _pad_0x14c[4];
struct class_146710e90 { union { struct class_146710e90_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146710e90 
#ifdef __cplusplus
struct class_146710e90 * deleting_dtor(uint32_t a2); uint64_t vf44(uint64_t a2); void vf40(uint64_t a2, uint32_t a3); void vf41(uint64_t a2, uint32_t a3); void vf42(uint64_t a2, uint32_t a3); void vf5();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146710e90) == 336, "");

struct class_146710e90;

extern const uint8_t g_146710e90[];

struct class_146710e90 *sub_144c774f0(uint64_t a1);
struct class_146710e90 *sub_144c77630(uint64_t a1, void *a2);

#ifdef __cplusplus
}
#endif
