#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142633430_2 s_1404e3090_2
#define s_142633880_2 s_1404e3090_2
#define s_142633370_32 s_140001550_32
#define s_142633370_33 s_140001550_33
#define s_142633640_1 s_14262ecd0_1
#define s_1426337c0_32 s_140001550_32
#define s_1426337c0_33 s_140001550_33
#define s_142633b70_1 s_14262b7f0_1
#define s_1404e33d0_0 s_1404e3040_0
#define s_1404e3090_2 s_140003730_35

#define FD_SLOTS_class_146203c80 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8; \
    fn_t vf9; \
    fn_t vf10; \
    fn_t vf11; \
    fn_t vf12;
struct class_146203c80_vtbl { FD_SLOTS_class_146203c80 } __attribute__((packed));
_Static_assert(sizeof(struct class_146203c80_vtbl) == 104, "");
#define FD_SLOTS_class_146203cf0 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8; \
    fn_t vf9; \
    fn_t vf10; \
    fn_t vf11; \
    fn_t vf12;
struct class_146203cf0_vtbl { FD_SLOTS_class_146203cf0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146203cf0_vtbl) == 104, "");
#define FD_FIELDS_class_146203c80 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x8[16]; \
            uint64_t f0x18_64; \
            uint64_t f0x20_64; \
            uint8_t _pad_0x28[24]; \
            uint32_t f0x40_32; \
            uint32_t f0x44_32; \
            uint32_t f0x48_32; \
            uint8_t _pad_0x4c[4]; \
            uint64_t f0x50_64; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[76]; \
            uint32_t f0x54_32; \
        }; \
    };
struct class_146203c80 { union { struct class_146203c80_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146203c80 
#ifdef __cplusplus
int32_t vf6(struct s_1404e3040_0 *a2, struct s_140003730_35 *a3); int8_t vf10(uint32_t a2, void *a3); int8_t vf11(struct s_14262ecd0_1 *a2, uint32_t a3); struct class_146203c80 * ctor(uint32_t a2, uint32_t a3, uint32_t a4, uint64_t a5, uint32_t a6);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146203c80) == 88, "");
#define FD_FIELDS_class_146203cf0 \
    uint8_t _pad_0x8[16]; \
    uint64_t f0x18_64; \
    uint64_t f0x20_64; \
    uint8_t _pad_0x28[24]; \
    uint32_t f0x40_32; \
    uint32_t f0x44_32; \
    uint32_t f0x48_32; \
    uint32_t f0x4c_32; \
    uint32_t f0x50_32; \
    uint32_t f0x54_32; \
    uint32_t f0x58_32;
struct class_146203cf0 { union { struct class_146203cf0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146203cf0 
#ifdef __cplusplus
int32_t vf6(struct s_1404e3040_0 *a2, struct s_140003730_35 *a3); int8_t vf10(int32_t a2, void *a3); int8_t vf11(struct s_14262b7f0_1 *a2, uint32_t a3); struct class_146203cf0 * ctor(uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7, uint32_t a8);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146203cf0) == 92, "");

struct class_146203c80;
struct class_146203cf0;
struct s_1404e3040_0;
struct s_140003730_35;
struct s_14262ecd0_1;
struct s_140003730_35;
struct s_14262b7f0_1;

extern const uint8_t g_146203c80[];
extern const uint8_t g_146203cf0[];
extern v128_t g_1476d1e0c;
extern uint32_t g_1476d1e1b;
extern uint8_t g_1476d1e1f[];
extern uint8_t g_1476d1e20[];
extern uint8_t g_1476d1e33[];
extern uint32_t g_1476d1e34;
extern uint64_t g_1476d1e38;
extern uint64_t g_1476d1e3f;
extern uint8_t g_1476d1e47[];
extern uint8_t g_1476d1e48[];
extern uint8_t g_1476d1e57[];
extern uint32_t g_1476d1e58;

uint64_t class_146203c80__vf3(void);
uint64_t class_146203c80__vf8(void);
void sub_142633710(void);
uint64_t class_146203cf0__vf3(void);
uint64_t class_146203cf0__vf8(void);
void sub_142633c40(void);

#ifdef __cplusplus
}
#endif
