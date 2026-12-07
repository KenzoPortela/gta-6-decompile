#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/renderer/renderer_141aa4790.h"
#define s_1401d9a70_35 s_140004430_0
#define s_1401d9b70_35 s_140004430_0
#define s_1401d9c50_35 s_140004430_0
#define s_1401d9cf0_35 s_140004430_0
#define s_1401d9d90_0 s_140004430_0
#define s_1401d9fc0_35 s_140004430_0
#define s_1401da080_37 s_140004430_0
#define s_1401d94c0_0 s_1401a3360_32
#define s_1401d94c0_32 s_140001550_32
#define s_1401d94c0_33 s_140003a10_33
#define s_1401d94c0_34 s_1400313f0_36
#define s_1401d94c0_35 s_140003a10_33
#define s_1401d94c0_36 s_140003a10_33
#define s_1401d94c0_37 s_140003a10_33
#define s_1401d94c0_39 s_140003a10_33
#define s_1401d94c0_40 s_140003a10_33
#define s_1401d94c0_41 s_140003a10_33
#define s_1401d94c0_42 s_140003a10_33
#define s_1401d94c0_43 s_140003a10_33
#define s_1401d9810_32 s_140118cb0_43
#define s_1401d9830_32 s_140118cb0_43
#define s_1401d9850_32 s_140001550_32
#define s_1401d9850_33 s_140003a10_33
#define s_1401d9850_34 s_1400313f0_36
#define s_1401d98a0_32 s_14002eb40_36
#define s_1401d9910_32 s_14002eb40_36
#define s_1401d99f0_32 s_140001550_32
#define s_1401d99f0_33 s_140003a10_33
#define s_1401d99f0_35 s_1400095e0_35
#define s_1401d9a70_32 s_140001550_32
#define s_1401d9a70_33 s_140003a10_33
#define s_1401d9a70_34 s_1400313f0_36
#define s_1401d9a70_36 s_14002eb40_36
#define s_1401d9a70_37 s_14002eb40_36
#define s_1401d9b70_32 s_140001550_32
#define s_1401d9b70_33 s_140003a10_33
#define s_1401d9b70_34 s_1400313f0_36
#define s_1401d9b70_36 s_14002eb40_36
#define s_1401d9c50_32 s_140001550_32
#define s_1401d9c50_33 s_140003a10_33
#define s_1401d9c50_34 s_1400313f0_36
#define s_1401d9cf0_32 s_140001550_32
#define s_1401d9cf0_33 s_140003a10_33
#define s_1401d9cf0_34 s_1400313f0_36
#define s_1401d9d90_32 s_140001550_32
#define s_1401d9d90_34 s_140003a10_33
#define s_1401d9d90_35 s_14001a000_35
#define s_1401d9d90_36 s_140003a10_33
#define s_1401d9d90_37 s_140003a10_33
#define s_1401d9d90_38 s_140003a10_33
#define s_1401d9fc0_32 s_140001550_32
#define s_1401d9fc0_33 s_140003a10_33
#define s_1401d9fc0_34 s_1400313f0_36
#define s_1401d9fc0_36 s_14002eb40_36
#define s_1401da080_32 s_140001550_32
#define s_1401da080_33 s_140003a10_33
#define s_1401da080_35 s_14002eb40_36
#define s_1401da080_36 s_1400313f0_36
#define s_1401da080_38 s_140003a10_33
#define s_1401da080_40 s_14002eb40_36
#define s_144e2f6f0_1 s_140032520_39

#define FD_SLOTS_class_1463dd760 FD_SLOTS_class_1461ce2d0 \
    fn_t vf9; \
    fn_t vf10; \
    fn_t vf11; \
    fn_t vf12; \
    fn_t vf13; \
    fn_t vf14; \
    fn_t vf15; \
    fn_t vf16; \
    fn_t vf17; \
    fn_t vf18; \
    fn_t vf19; \
    fn_t vf20;
struct class_1463dd760_vtbl { FD_SLOTS_class_1463dd760 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463dd760_vtbl) == 168, "");
#define FD_FIELDS_class_1463dd760 FD_FIELDS_class_1461ce2d0 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x754[12]; \
            uint8_t f0x760_8; \
            uint8_t f0x761_8; \
            uint8_t _pad_0x762[6]; \
            uint64_t f0x768_64;  \
            uint64_t f0x770_64;  \
            union { uint64_t f0x778_64; struct class_1463ddb40 *f0x778_p; }; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x754[12]; \
            uint16_t f0x760_16; \
        }; \
    };
struct class_1463dd760 { union { struct class_1463dd760_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463dd760 
#ifdef __cplusplus
struct class_1463dd760 * ctor(uint64_t a2, uint32_t a3, uint8_t a4); struct class_1463dd760 * ctor_2(uint64_t a2, uint32_t a3); struct class_1463dd760 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463dd760) == 1920, "");
struct s_1401d94c0_38 {
    uint8_t _pad_0x0[8];
    uint8_t f0x8_8;
    uint8_t _pad_0x9[3];
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401d94c0_38) == 16, "");
struct s_1401d99f0_34 {
    uint8_t _pad_0x0[4776];
    uint64_t f0x12a8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401d99f0_34) == 4784, "");
struct s_1401d9d90_33 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[8];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401d9d90_33) == 60, "");
struct s_1401d9d90_39 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    union { uint32_t f0x10_32; float f0x10_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401d9d90_39) == 20, "");
struct s_1401da080_34 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401da080_34) == 16, "");
struct s_1401da080_39 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401da080_39) == 16, "");

struct class_1463dd760;
struct s_140004430_0;
struct s_140032520_39;

extern uint64_t g_14766b540;
extern uint16_t g_14766b548;
extern uint16_t g_14766b54a;
extern uint64_t g_14766b558;
extern uint16_t g_1476b45f8;
extern uint16_t g_147b9a2f0;
extern uint64_t g_147bb4910;
extern uint64_t g_148405630;
extern uint16_t g_148405e70;
extern uint64_t g_148405eb8;
extern uint16_t g_148406200;
extern uint64_t g_1484dcc30;
extern uint16_t g_148527b10;
extern uint16_t g_148527b12;
extern uint16_t g_14876a086;
extern uint16_t g_14876a08a;
extern uint64_t g_14876a090;
extern uint16_t g_14876f306;
extern uint16_t g_148d41e9e;
extern uint64_t g_148d42248;
extern uint64_t g_148d59bd8;
extern uint64_t g_148d7aae8;
extern uint8_t g_148fcf844[];
extern uint16_t g_148fcf852;
extern uint16_t g_148fcf874;
extern uint64_t g_148fdc518;
extern uint64_t g_1490a2e70;
extern uint64_t g_149188b58;
extern uint8_t g_149188b60[];
extern uint64_t g_149188b68;
extern uint64_t g_149f361d0;
extern uint64_t g_14a02cf00;
extern uint32_t g_14a922a50;
extern uint64_t g_14a922a80;

void sub_1401d94c0(struct class_1463dd760 *a1);
void sub_1401d9800(struct s_1401d9d90_0 *a1);
void sub_1401d9810(void);
void sub_1401d9820(struct s_144e2f6f0_1 *a1);
void sub_1401d9830(void);
void sub_1401d9850(void);
void sub_1401d98a0(void *a1);
int8_t sub_1401d9900(void);
void sub_1401d9910(void);
void sub_1401d99c0(uint32_t a1, void *a2);
void sub_1401d99f0(void);
void sub_1401d9a70(void);
void sub_1401d9b70(void);
void *sub_1401d9c00(void);
uint64_t sub_1401d9c20(void);
void sub_1401d9c50(void);
void sub_1401d9cf0(void);
void sub_1401d9d90(struct s_1401d9d90_0 *a1);
void sub_1401d9fc0(void);
void sub_1401da080(void);

#ifdef __cplusplus
}
#endif
