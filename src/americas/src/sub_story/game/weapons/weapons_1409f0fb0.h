#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_1400773e0.h"
#include "americas/src/sub_story/game/frontend/frontend_1404719e0.h"
#define s_1409f1720_32 s_1409f10b0_32

#define FD_SLOTS_class_1465bde70 FD_SLOTS_class_1466c7160 \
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
    fn_t vf12; \
    fn_t vf13;
struct class_1465bde70_vtbl { FD_SLOTS_class_1465bde70 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465bde70_vtbl) == 112, "");
#define FD_SLOTS_class_1466467e0 FD_SLOTS_class_146647b40
struct class_1466467e0_vtbl { FD_SLOTS_class_1466467e0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466467e0_vtbl) == 32, "");
#define FD_FIELDS_class_1465bde70 FD_FIELDS_class_1466c7160
struct class_1465bde70 { union { struct class_1465bde70_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465bde70 
#ifdef __cplusplus
struct class_1465bde70 * ctor(struct class_1466467e0 *a2); struct class_1465bde70 * deleting_dtor_2(uint32_t a2); uint64_t vf8(); void deleting_dtor(); void sub_1409f1060(); void vf5(); void vf9();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465bde70) == 1640, "");
#define FD_FIELDS_class_1466467e0 FD_FIELDS_class_146647b40 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x10_64;  \
            uint64_t f0x18_64;  \
            uint16_t f0x20_16; \
            uint16_t f0x22_16; \
            uint8_t _pad_0x24[4]; \
            uint32_t f0x28_32; \
            uint8_t _pad_0x2c[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x10[16]; \
            uint32_t f0x20_32; \
        }; \
    };
struct class_1466467e0 { union { struct class_1466467e0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466467e0 
#ifdef __cplusplus
struct class_1465b90e0 * vf1(); struct class_1466467e0 * ctor(); struct class_1466467e0 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466467e0) == 48, "");
struct s_1409f10b0_32 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint32_t f0x8_32;
            uint32_t f0xc_32;
            uint32_t f0x10_32;
            uint32_t f0x14_32;
            uint64_t f0x18_64;
            uint16_t f0x20_16;
            uint8_t _pad_0x22[2];
            uint32_t f0x24_32;
            uint32_t f0x28_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[28];
            uint32_t f0x1c_32;
            uint32_t f0x20_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409f10b0_32) == 44, "");
struct s_1409f10b0_33 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint8_t _pad_0x18[4];
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409f10b0_33) == 44, "");
#define s_1409f1060_0 class_1465bde70
#define s_1409f10b0_0 class_1465bde70
#define s_1409f1520_0 class_1465bde70
#define s_1409f1620_0 class_1465bde70
#define s_1409f1720_0 class_1465bde70
#define s_1409f1890_0 class_1465bde70
#define s_1409f1a60_0 class_1465bde70
#define s_1409f1c40_0 class_1465bde70

struct class_14659e650;
struct class_1465bde70;

extern uint64_t g_146d5ec40;
extern uint8_t g_14a9450c0[];
extern uint32_t g_14a9450c4;
extern uint8_t g_14a9450c8[];
extern uint8_t g_14a945108[];
extern uint32_t g_14a94510c;
extern uint8_t g_14a945110[];
extern uint8_t g_14a945114[];
extern uint32_t g_14a945118;
extern uint32_t g_14a945120;
extern uint32_t g_14a945124;
extern v128_t g_14a945128;

void sub_1409f10b0(struct class_1465bde70 *a1);
int8_t sub_1409f13f0(void *a1);
struct class_14659e650 *class_1466467d0__vf1(void);
float sub_1409f1420(uint128_t a1, uint128_t a2, uint128_t a3, float a4, uint8_t a5);
float sub_1409f1490(uint128_t a1, uint128_t a2, float a3, uint128_t a4, uint32_t a5);
void sub_1409f1520(struct class_1465bde70 *a1, uint128_t a2, uint128_t a3);
void sub_1409f1620(struct class_1465bde70 *a1, uint128_t a2, uint128_t a3);
void sub_1409f1720(struct class_1465bde70 *a1, uint128_t a2, uint128_t a3, uint128_t a4, uint32_t a5);
void sub_1409f1890(struct class_1465bde70 *a1, uint128_t a2, uint128_t a3, uint128_t a4, uint32_t a5, uint32_t a6, uint32_t a7);
void sub_1409f1a60(struct class_1465bde70 *a1, uint128_t a2, float a3, float a4, uint32_t a5, uint32_t a6, uint32_t a7, uint32_t a8);
uint64_t sub_1409f1c40(struct class_1465bde70 *a1);

#ifdef __cplusplus
}
#endif
