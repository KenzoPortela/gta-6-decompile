#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_1410d7ff0.h"
#define s_140233b20_1 s_14002cd70_0
#define s_140233ac0_32 s_140001440_32
#define s_140233b20_32 s_1400095a0_32
#define s_1402340c0_32 s_140014250_35

#define FD_SLOTS_class_14668a4f0 FD_SLOTS_class_14668a620 \
    fn_t vf19; \
    fn_t vf20;
struct class_14668a4f0_vtbl { FD_SLOTS_class_14668a4f0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14668a4f0_vtbl) == 168, "");
#define FD_SLOTS_class_14668abd0 FD_SLOTS_class_14668a620
struct class_14668abd0_vtbl { FD_SLOTS_class_14668abd0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14668abd0_vtbl) == 152, "");
#define FD_FIELDS_class_14668a4f0 FD_FIELDS_class_14668a620 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x55[75]; \
            uint32_t f0xa0_32; \
            uint32_t f0xa4_32; \
            uint32_t f0xa8_32; \
            uint8_t _pad_0xac[4]; \
            uint32_t f0xb0_32; \
            uint32_t f0xb4_32; \
            uint32_t f0xb8_32; \
            uint8_t _pad_0xbc[4]; \
            uint32_t f0xc0_32; \
            uint32_t f0xc4_32; \
            uint32_t f0xc8_32; \
            uint8_t _pad_0xcc[4]; \
            uint32_t f0xd0_32; \
            uint32_t f0xd4_32; \
            uint32_t f0xd8_32; \
            uint8_t _pad_0xdc[20]; \
            union { uint32_t f0xf0_32; float f0xf0_f32; }; \
            union { uint32_t f0xf4_32; float f0xf4_f32; }; \
            uint32_t f0xf8_32; \
            uint8_t _pad_0xfc[16]; \
            uint32_t f0x10c_32; \
            uint32_t f0x110_32; \
            uint32_t f0x114_32; \
            uint32_t f0x118_32; \
            union { uint32_t f0x11c_32; float f0x11c_f32; }; \
            uint8_t _pad_0x120[4]; \
            uint32_t f0x124_32; \
            uint64_t f0x128_64; \
            uint8_t f0x130_8; \
            uint8_t f0x131_8; \
            uint8_t _pad_0x132[14]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x55[155]; \
            uint64_t f0xf0_64; \
            uint8_t _pad1_0xf8[28]; \
            uint64_t f0x114_64; \
        }; \
    };
struct class_14668a4f0 { union { struct class_14668a4f0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14668a4f0 
#ifdef __cplusplus
float vf7(); int8_t vf18(void *a2); struct class_14668a4f0 * ctor(struct s_1410d9580_1 *a2, void *a3); struct class_14668a4f0 * deleting_dtor(uint32_t a2); uint128_t vf0(); uint64_t vf1(uint32_t a2, uint64_t a3); uint64_t vf5(); uint64_t vf6(); void sub_144897270(struct s_140005a50_0 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14668a4f0) == 320, "");
#define FD_FIELDS_class_14668abd0 FD_FIELDS_class_14668a620 \
    uint8_t _pad_0x55[103]; \
    union { uint32_t f0xbc_32; float f0xbc_f32; }; \
    uint32_t f0xc0_32; \
    uint8_t _pad_0xc4[44]; \
    uint8_t f0xf0_8; \
    uint8_t f0xf1_8; \
    uint8_t _pad_0xf2[30];
struct class_14668abd0 { union { struct class_14668abd0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14668abd0 
#ifdef __cplusplus
float vf7(); int8_t vf6(); struct class_14668abd0 * ctor(struct s_1410d88b0_1 *a2, void *a3); struct class_14668abd0 * deleting_dtor(uint32_t a2); uint128_t vf0(); uint64_t vf1(uint32_t a2, uint32_t a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14668abd0) == 272, "");
struct s_1402339d0_0 {
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64;
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402339d0_0) == 84, "");
struct s_140233ac0_33 {
    uint8_t _pad_0x0[317];
    uint8_t f0x13d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140233ac0_33) == 318, "");
struct s_140233b20_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint64_t f0x20_64;
    uint8_t _pad_0x28[16];
    uint64_t f0x38_64;
    uint8_t _pad_0x40[8];
    uint64_t f0x48_64;
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140233b20_0) == 84, "");
struct s_140233b20_33 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140233b20_33) == 40, "");
struct s_140233cc0_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[16];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[8];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[38];
    uint8_t f0x5a_8;
    uint8_t f0x5b_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140233cc0_0) == 92, "");
struct s_140233cc0_32 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[32];
            uint64_t f0x20_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[36];
            uint32_t f0x24_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140233cc0_32) == 40, "");
struct s_140233cc0_33 {
    uint8_t _pad_0x0[1296];
    uint32_t f0x510_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140233cc0_33) == 1300, "");
struct s_140233cc0_34 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[24];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140233cc0_34) == 40, "");
struct s_140233cc0_35 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint16_t f0x4_16;
            uint8_t _pad_0x6[2];
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140233cc0_35) == 8, "");
struct s_140233fd0_0 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
            uint64_t f0x8_64;
            uint64_t f0x10_64;
            uint8_t _pad_0x18[248];
            uint64_t f0x110_64;
            uint8_t _pad_0x118[248];
            uint32_t f0x210_32;
            uint32_t f0x214_32;
            uint8_t f0x218_8;
            uint8_t _pad_0x219[1];
            uint8_t f0x21a_8;
            uint8_t _pad_0x21b[1];
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t _pad1_0x8[4];
            uint8_t f0xc_8;
            uint8_t _pad1_0xd[263];
            uint8_t f0x114_8;
            uint8_t _pad1_0x115[251];
            uint64_t f0x210_64;
            uint16_t f0x218_16;
        };
        struct __attribute__((packed)) {
            uint8_t _pad2_0x0[12];
            uint32_t f0xc_32;
            uint8_t _pad2_0x10[260];
            uint32_t f0x114_32;
            uint8_t _pad2_0x118[256];
            uint32_t f0x218_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140233fd0_0) == 540, "");
struct s_1402340c0_33 {
    uint8_t _pad_0x0[780];
    uint32_t f0x30c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402340c0_33) == 784, "");
#define s_140233c80_0 class_14667ad00

struct class_14651c380;
struct class_146535930;
struct class_14653e240;
struct class_14668a4f0;
struct class_14668abd0;
struct s_1402339d0_0;
struct s_140233b20_0;
struct s_14002cd70_0;
#define s_140233c80_0 class_14667ad00
struct class_14667ad00;
struct s_140233cc0_0;
struct s_140233fd0_0;

extern const uint8_t g_14668b16c[];
extern uint64_t g_149e40b30;
extern uint8_t g_149e40b38[];

uint64_t sub_140233970(uint32_t a1);
int32_t sub_140233990(uint32_t a1);
int32_t sub_1402339a0(uint32_t a1);
int32_t sub_1402339c0(uint8_t a1);
int32_t sub_1402339d0(struct s_1402339d0_0 *a1, uint64_t a2, uint64_t a3, uint32_t a4);
int32_t sub_140233a20(uint32_t a1);
void *sub_140233a50(uint64_t a1);
int8_t class_146535930__vf144(struct class_146535930 *self);
int32_t sub_140233b20(struct s_140233b20_0 *a1, struct s_140233b20_1 *a2);
void sub_140233c80(struct s_140233c80_0 *a1, uint64_t a2, uint64_t a3, uint128_t a4);
uint64_t sub_140233cc0(struct s_140233cc0_0 *a1, uint64_t a2, uint64_t a3);
int32_t sub_140233f40(uint64_t a1);
int8_t class_14668abd0__vf18(struct class_14668abd0 *self, void *a2);
int32_t sub_140233f60(uint32_t a1);
int32_t sub_140233f80(uint8_t a1);
int32_t sub_140233fb0(uint32_t a1);
void sub_140233fd0(struct s_140233fd0_0 *a1);
int32_t sub_140234080(uint32_t a1);
int32_t sub_140234160(uint8_t a1);

#ifdef __cplusplus
}
#endif
