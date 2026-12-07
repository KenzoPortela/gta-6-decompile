#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/animation/animation_140a62200.h"
#define s_144cefb90_0 s_1400cb560_0
#define s_144cefe80_1 s_140937e50_1
#define s_144ceff50_0 s_140937e50_1
#define s_144cefe80_32 s_140b21bb0_32
#define s_144ceff50_32 s_140b21bb0_32
#define s_144cefe80_33 s_140b21bb0_33
#define s_144ceff50_33 s_140b21bb0_33
#define s_144cefe80_34 s_140b21bb0_34
#define s_144ceff50_34 s_140b21bb0_34
#define s_144cefe80_35 s_140b21bb0_36
#define s_144cefe80_36 s_140b21bb0_37
#define s_144cec710_32 s_14007f130_32
#define s_144cec7b0_33 s_14007f130_32
#define s_144cec7b0_34 s_1400ca9a0_35
#define s_144cecba0_33 s_140003c30_33
#define s_144cecba0_34 s_1405caa50_0
#define s_144cecba0_35 s_140007210_32
#define s_144cecba0_37 s_140007210_32
#define s_144cecba0_38 s_1400d0d50_35
#define s_144ced720_32 s_14000bb80_34
#define s_144ced720_33 s_1400065c0_32
#define s_144ced720_34 s_1400dd220_37
#define s_144cee930_2 s_1400044d0_16
#define s_144cef000_33 s_1400db110_32
#define s_144cef000_34 s_1400d0d50_35
#define s_144cefbd0_32 s_1403a1c80_33

#define FD_SLOTS_class_146725c40 FD_SLOTS_class_14633c410
struct class_146725c40_vtbl { FD_SLOTS_class_146725c40 } __attribute__((packed));
_Static_assert(sizeof(struct class_146725c40_vtbl) == 224, "");
#define FD_SLOTS_class_146725d50 FD_SLOTS_class_14633c4f0
struct class_146725d50_vtbl { FD_SLOTS_class_146725d50 } __attribute__((packed));
_Static_assert(sizeof(struct class_146725d50_vtbl) == 240, "");
#define FD_FIELDS_class_146725c40 FD_FIELDS_class_14633c410 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x4b[5]; \
            uint64_t f0x50_64;  \
            union { uint64_t f0x58_64; struct class_146725d50 *f0x58_p; }; \
            uint32_t f0x60_32; \
            uint8_t _pad_0x64[12]; \
            union { uint32_t f0x70_32; float f0x70_f32; }; \
            union { uint32_t f0x74_32; float f0x74_f32; }; \
            uint8_t _pad_0x78[24]; \
            uint32_t f0x90_32; \
            uint32_t f0x94_32; \
            uint32_t f0x98_32; \
            uint8_t _pad_0x9c[868]; \
            uint32_t f0x400_32; \
            uint32_t f0x404_32; \
            uint64_t f0x408_64;  \
            uint32_t f0x410_32; \
            uint32_t f0x414_32; \
            uint64_t f0x418_64;  \
            uint32_t f0x420_32; \
            uint32_t f0x424_32; \
            uint64_t f0x428_64;  \
            uint32_t f0x430_32; \
            uint32_t f0x434_32; \
            uint64_t f0x438_64;  \
            uint64_t f0x440_64;  \
            uint16_t f0x448_16; \
            uint16_t f0x44a_16; \
            uint8_t _pad_0x44c[4]; \
            uint64_t f0x450_64;  \
            uint16_t f0x458_16; \
            uint16_t f0x45a_16; \
            uint8_t _pad_0x45c[52]; \
            uint8_t f0x490_8; \
            uint8_t f0x491_8; \
            uint8_t _pad_0x492[6]; \
            uint32_t f0x498_32; \
            union { uint32_t f0x49c_32; float f0x49c_f32; }; \
            uint32_t f0x4a0_32; \
            uint32_t f0x4a4_32; \
            uint32_t f0x4a8_32; \
            uint64_t f0x4ac_64; \
            uint8_t f0x4b4_8; \
            uint8_t _pad_0x4b5[3]; \
            uint16_t f0x4b8_16; \
            uint16_t f0x4ba_16; \
            uint8_t f0x4bc_8; \
            uint8_t f0x4bd_8; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x4b[37]; \
            uint64_t f0x70_64; \
            uint8_t _pad1_0x78[24]; \
            uint64_t f0x90_64; \
            uint8_t _pad1_0x98[944]; \
            uint32_t f0x448_32; \
            uint8_t _pad1_0x44c[12]; \
            uint32_t f0x458_32; \
            uint8_t _pad1_0x45c[92]; \
            uint32_t f0x4b8_32; \
        }; \
    };
struct class_146725c40 { union { struct class_146725c40_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146725c40 
#ifdef __cplusplus
int32_t vf2(); struct class_146725c40 * ctor(uint64_t a2, struct class_146725d50 *a3); struct class_146725c40 * deleting_dtor(uint32_t a2); uint64_t vf8(struct class_146696f80 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146725c40) == 1214, "");
#define FD_FIELDS_class_146725d50 FD_FIELDS_class_14633c4f0 \
    uint8_t _pad_0x59[7]; \
    uint64_t f0x60_64;
struct class_146725d50 { union { struct class_146725d50_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146725d50 
#ifdef __cplusplus
int8_t vf28(); struct class_146725d50 * ctor(); struct class_146725d50 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146725d50) == 104, "");
struct s_144cecba0_36 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[40];
            union { uint32_t f0x28_32; float f0x28_f32; };
            uint8_t _pad_0x2c[4];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[40];
            uint64_t f0x28_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_144cecba0_36) == 48, "");
struct s_144cefda0_0 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
    uint8_t _pad_0x48[24];
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144cefda0_0) == 104, "");
#define s_144cef000_32 class_1462e6510
#define s_144cec7b0_32 class_1462f7170
#define s_144cecba0_32 class_1462f7170
#define s_144cec500_32 class_146628a10
#define s_144cefcd0_32 class_146628a10
#define s_144cefdc0_32 class_146628a10
#define s_144ceff50_35 class_146628a10
#define s_144cedde0_1 class_146696f80
#define s_144cee420_1 class_146696f80
#define s_144cecba0_0 class_146725c40
#define s_144ced720_0 class_146725c40
#define s_144cedde0_0 class_146725c40
#define s_144cee420_0 class_146725c40
#define s_144ceecc0_0 class_146725c40
#define s_144cef000_0 class_146725c40
#define s_144cefdc0_33 class_146725c40

struct class_146725c40;
struct class_146725d50;
#define s_1400746e0_0 class_146699e40
struct class_146699e40;
struct s_140b21df0_0;
#define s_141605110_0 class_146696f80
struct class_146696f80;
#define s_144cedde0_1 class_146696f80
struct class_146696f80;
#define s_144cee420_1 class_146696f80
struct class_146696f80;
struct s_1400044d0_16;
struct s_1400cb560_0;
struct s_144cefda0_0;
struct s_140937e50_1;
struct s_140937e50_1;
#define s_144f64640_0 class_146696f80
struct class_146696f80;

extern const uint8_t g_146725c40[];
extern const uint8_t g_146725d50[];
extern uint32_t g_14abbec38;
extern uint32_t g_14abbec3c;
extern uint64_t g_14abbec40;
extern uint32_t g_14abbec48;
extern uint32_t g_14abbec4c;
extern uint32_t g_14abbec50;
extern uint32_t g_14abbec54;
extern uint32_t g_14abbec58;
extern uint32_t g_14abbec5c;
extern uint32_t g_14abbec60;
extern uint32_t g_14abbec64;
extern uint32_t g_14abbec68;
extern uint32_t g_14abbec6c;
extern uint32_t g_14abbec70;
extern uint32_t g_14abbec74;
extern uint32_t g_14abbec78;
extern uint32_t g_14abbec7c;
extern uint64_t g_14abbec88;

int32_t class_146725c40__vf5(void);
void sub_144cecba0(struct class_146725c40 *a1, struct s_144f64640_0 *a2);
void sub_144ced660(struct class_146725c40 *a1, uint16_t a2);
void sub_144ced720(struct class_146725c40 *a1);
void sub_144cedde0(struct class_146725c40 *a1, struct s_144cedde0_1 *a2);
float sub_144cee420(struct class_146725c40 *a1, struct s_144cee420_1 *a2, int32_t a3, uint128_t a4);
float sub_144cee930(struct class_146725c40 *a1, void *a2, struct s_144cee930_2 *a3, void *a4, uint32_t a5);
int32_t sub_144ceecc0(struct class_146725c40 *a1, void *a2, void *a3);
void sub_144ceefd0(void *a1, void *a2, void *a3, int32_t a4, uint32_t a5);
void sub_144cef000(struct class_146725c40 *a1);
int8_t sub_144cefb90(struct s_144cefb90_0 *a1);
int8_t sub_144cefbc0(void *a1);
int32_t sub_144cefbd0(struct s_1400746e0_0 *a1, void *a2, int32_t a3, uint32_t a4, uint32_t a5);
uint64_t sub_144cefda0(struct s_144cefda0_0 *a1);
uint64_t sub_144cefe80(struct s_140b21df0_0 *a1, struct s_144cefe80_1 *a2, uint64_t a3, uint64_t a4);
void *sub_144ceff50(struct s_144ceff50_0 *a1);

#ifdef __cplusplus
}
#endif
