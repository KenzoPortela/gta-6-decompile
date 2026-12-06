#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14094d340_0 s_140151590_0
#define s_14094d4a0_0 s_1401516f0_0
#define s_140995a30_0 s_14034fa30_0

#define FD_SLOTS_class_14651efb0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4;
struct class_14651efb0_vtbl { FD_SLOTS_class_14651efb0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14651efb0_vtbl) == 40, "");
#define FD_FIELDS_class_14651efb0 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t f0x8_8; \
            uint8_t _pad_0x9[7]; \
            uint8_t f0x10_8; \
            uint8_t _pad_0x11[3]; \
            uint32_t f0x14_32; \
            uint8_t _pad_0x18[16]; \
            uint16_t f0x28_16; \
            uint8_t _pad_0x2a[1]; \
            uint8_t f0x2b_8; \
            uint16_t f0x2c_16; \
            uint8_t _pad_0x2e[30]; \
            uint16_t f0x4c_16; \
            uint8_t f0x4e_8; \
            uint8_t _pad_0x4f[65]; \
            uint32_t f0x90_32; \
            uint8_t _pad_0x94[68]; \
            uint64_t f0xd8_64; \
            uint8_t _pad_0xe0[80]; \
            uint64_t f0x130_64; \
            uint8_t _pad_0x138[28]; \
            uint32_t f0x154_32; \
            uint8_t f0x158_8; \
            uint16_t f0x159_16; \
            uint8_t _pad_0x15b[1]; \
            uint16_t f0x15c_16; \
        }; \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64; \
            uint32_t f0x10_32; \
            uint8_t _pad1_0x14[124]; \
            uint64_t f0x90_64; \
        }; \
    };
struct class_14651efb0 { union { struct class_14651efb0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14651efb0 
#ifdef __cplusplus
struct class_14651efb0 * ctor(); struct class_14651efb0 * vf0(uint32_t a2); uint64_t vf4(); void vf2();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14651efb0) == 350, "");
struct s_14094d540_0 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[104];
    uint64_t f0x90_64;
    uint8_t _pad_0x98[64];
    uint64_t f0xd8_64;
    uint8_t _pad_0xe0[136];
    uint64_t f0x168_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14094d540_0) == 368, "");
struct s_14094d5c0_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[322];
    uint8_t f0x15a_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14094d5c0_0) == 347, "");
#define s_14094d4a0_1 class_14651efb0
#define s_14094d340_32 class_146628a10

struct class_14651efb0;
struct s_140151590_0;
struct s_1401516f0_0;
#define s_14094d4a0_1 class_14651efb0
struct class_14651efb0;
struct s_14094d540_0;
struct s_14094d5c0_0;
struct s_14034fa30_0;

extern uint64_t g_147c331c8;
extern uint64_t g_147c331d8;
extern uint32_t g_14926abe0;

uint64_t sub_14094d340(struct s_14094d340_0 *a1, uint32_t a2, struct s_14094d540_0 *a3);
void sub_14094d4a0(struct s_14094d4a0_0 *a1, struct s_14094d4a0_1 *a2);
void sub_14094d510(uint32_t a1);
void sub_14094d540(struct s_14094d540_0 *a1);
void sub_14094d5c0(struct s_14094d5c0_0 *a1, uint8_t a2);
void sub_14094d5e0(struct s_140995a30_0 *a1);

#ifdef __cplusplus
}
#endif
