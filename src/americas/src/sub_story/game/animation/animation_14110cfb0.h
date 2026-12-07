#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#define s_14110d270_32 s_1400b2010_0
#define s_14110d5b0_0 s_1400b2010_0
#define s_14110d600_33 s_1400b2010_0
#define s_14110d810_33 s_1400b2010_0
#define s_14110da40_32 s_1400b2010_0
#define s_14110e320_32 s_1400b2010_0
#define s_14110e410_0 s_1400b2010_0
#define s_14110d270_0 s_14018e5b0_0
#define s_14110d600_0 s_14018e5b0_0
#define s_14110d810_0 s_14018e5b0_0
#define s_14110e320_0 s_14018e5b0_0
#define s_14110d810_34 s_14018e5b0_35
#define s_14110d810_32 s_140318010_0
#define s_14110cfb0_32 s_14034c5a0_0
#define s_14110d230_0 s_140001550_33
#define s_14110d5b0_1 s_14110d270_1
#define s_14110d600_1 s_14110d270_1
#define s_14110e320_1 s_14110d270_1
#define s_14110d270_33 s_1401279b0_32
#define s_14110d270_34 s_1401279b0_32
#define s_14110d270_35 s_1401279b0_32
#define s_14110d5b0_32 s_14110d270_36
#define s_14110d600_34 s_14110d270_36
#define s_14110e320_33 s_14110d270_36
#define s_14110e410_32 s_14110d270_36
#define s_14110d600_32 s_1401279b0_32
#define s_14110da40_33 s_14034c5a0_0
#define s_14110dd50_0 s_140001550_33
#define s_14110e410_33 s_140007210_32

#define FD_SLOTS_class_14662bde0 FD_SLOTS_class_1461d2110
struct class_14662bde0_vtbl { FD_SLOTS_class_14662bde0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14662bde0_vtbl) == 288, "");
#define FD_FIELDS_class_14662bde0 FD_FIELDS_class_1461d2110
struct class_14662bde0 { union { struct class_14662bde0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14662bde0 
#ifdef __cplusplus
int8_t vf24(); int8_t vf25(); int8_t vf29(); struct class_14662bde0 * ctor(uint64_t a2); struct class_14662bde0 * deleting_dtor(uint32_t a2); uint64_t vf1(); uint64_t vf15(int32_t a2); void dtor(); void vf2(); void vf33();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14662bde0) == 1640, "");
struct s_14110d270_1 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[16];
            uint64_t f0x10_64;
            uint8_t _pad_0x18[16];
            uint32_t f0x28_32;
            uint32_t f0x2c_32;
            uint32_t f0x30_32;
            union { uint32_t f0x34_32; float f0x34_f32; };
            uint32_t f0x38_32;
            uint32_t f0x3c_32;
            uint32_t f0x40_32;
            uint32_t f0x44_32;
            uint32_t f0x48_32;
            uint8_t f0x4c_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[64];
            uint64_t f0x40_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14110d270_1) == 77, "");
struct s_14110d270_36 {
    uint8_t _pad_0x0[12];
    union { uint32_t f0xc_32; float f0xc_f32; };
    uint8_t _pad_0x10[4];
    uint64_t f0x14_64;
    uint64_t f0x1c_64;
    uint64_t f0x24_64;
    uint64_t f0x2c_64;
    uint64_t f0x34_64;
    uint64_t f0x3c_64;
    uint8_t _pad_0x44[8];
    uint64_t f0x4c_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14110d270_36) == 84, "");
struct s_14110da40_34 {
    uint8_t _pad_0x0[28];
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    uint8_t _pad_0x20[4];
    union { uint32_t f0x24_32; float f0x24_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14110da40_34) == 40, "");
#define s_14110da40_0 class_14662bde0

struct class_14662bde0;
struct s_140001550_33;
struct s_14110d270_1;
struct s_1400b2010_0;
struct s_14110d270_1;
struct s_14110d270_1;
struct s_140001550_33;
struct s_14110d270_1;
struct s_1400b2010_0;

extern const uint8_t g_146630bfc[];
extern const uint8_t g_146630c14[];
extern uint64_t g_149e2e950;

float sub_14110d230(struct s_14110d230_0 *a1);
void sub_14110d270(struct class_14662bde0 *a1, struct s_14110d270_1 *a2, uint32_t a3, uint128_t a4);
void sub_14110d550(void *a1, uint32_t a2);
int8_t sub_14110d570(struct class_14662bde0 *a1, int32_t a2, float a3);
int8_t sub_14110d5b0(struct s_14110d5b0_0 *a1, struct s_14110d5b0_1 *a2);
void sub_14110d600(struct class_14662bde0 *a1, struct s_14110d600_1 *a2);
void sub_14110d810(struct class_14662bde0 *a1);
void sub_14110da40(struct class_14662bde0 *a1);
int32_t sub_14110dd30(uint32_t a1);
void sub_14110dd50(struct s_14110dd50_0 *a1);
float sub_14110dd70(void *a1, uint32_t a2);
float sub_14110dd90(void *a1, uint32_t a2);
void sub_14110ddb0(void *a1, void *a2, uint64_t a3);
void sub_14110e320(struct class_14662bde0 *a1, struct s_14110e320_1 *a2);
void sub_14110e410(struct s_14110e410_0 *a1, void *a2, uint32_t a3, uint32_t a4);

#ifdef __cplusplus
}
#endif
