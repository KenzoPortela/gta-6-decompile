#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#define s_140c882b0_0 s_1404e9720_34
#define s_140c87890_32 s_14003d9b0_32
#define s_140c87890_33 s_1401ff050_39
#define s_140c87890_35 s_14003d9b0_32
#define s_140c882b0_32 s_14003aff0_32
#define s_140c882b0_34 s_140001440_34
#define s_141a289f0_2 s_1400beae0_2
#define s_145072400_1 s_1404e9720_34

#define FD_SLOTS_class_1464aac10 FD_SLOTS_class_1464a7070
struct class_1464aac10_vtbl { FD_SLOTS_class_1464aac10 } __attribute__((packed));
_Static_assert(sizeof(struct class_1464aac10_vtbl) == 1448, "");
#define FD_FIELDS_class_1464aac10 FD_FIELDS_class_1464a7070
struct class_1464aac10 { union { struct class_1464aac10_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1464aac10 
#ifdef __cplusplus
int32_t vf50(void *a2); int8_t vf24(struct s_1400016d0_33 *a2); struct class_1464aac10 * ctor(uint32_t a2, struct s_1400beae0_2 *a3, struct s_1404e9720_34 *a4, uint64_t a5); void vf63(struct s_1400016d0_33 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1464aac10) == 172232, "");
struct s_140c882b0_1 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint8_t _pad_0xc[17];
            uint64_t f0x1d_64;
            uint8_t _pad_0x25[27];
            uint64_t f0x40_64;
            uint8_t _pad_0x48[8];
            uint32_t f0x50_32;
            uint8_t _pad_0x54[84];
            uint64_t f0xa8_64;
            uint8_t _pad_0xb0[104];
            uint32_t f0x118_32;
            uint8_t _pad_0x11c[4];
            uint64_t f0x120_64;
            uint8_t f0x128_8;
            uint8_t _pad_0x129[39];
            uint32_t f0x150_32;
            uint8_t _pad_0x154[4];
            uint64_t f0x158_64;
            uint8_t f0x160_8;
            uint8_t _pad_0x161[39];
            uint32_t f0x188_32;
            uint8_t _pad_0x18c[4];
            uint64_t f0x190_64;
            uint8_t f0x198_8;
            uint8_t _pad_0x199[151];
            uint32_t f0x230_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[4];
            uint32_t f0x4_32;
            uint8_t _pad1_0x8[28];
            uint8_t f0x24_8;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c882b0_1) == 564, "");
struct s_140c882b0_33 {
    uint8_t _pad_0x0[116];
    uint32_t f0x74_32;
    uint8_t _pad_0x78[44];
    uint8_t f0xa4_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c882b0_33) == 165, "");
#define s_140c87890_34 class_146628a10
#define s_140c87890_36 class_146628a10

struct class_1464aa660;
struct class_1464aac10;
struct class_1464eb790;
struct s_1404e9720_34;
struct s_140c882b0_1;
struct s_1400beae0_2;
struct s_1404e9720_34;

extern const uint8_t g_1464aa660[];
extern const uint8_t g_1464aac10[];
extern uint64_t g_149eddca8;

void sub_140c882b0(struct s_140c882b0_0 *a1, struct s_140c882b0_1 *a2, void *a3);

#ifdef __cplusplus
}
#endif
