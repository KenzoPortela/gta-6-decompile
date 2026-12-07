#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140f21e40_0 s_14004d4a0_0
#define s_140f21a30_33 s_14001b020_1
#define s_140f21a30_34 s_14002fbc0_0
#define s_140f21c50_0 s_14004cb50_0
#define s_140f21ca0_33 s_14004cba0_33
#define s_140f21ca0_34 s_14001b020_1
#define s_140f21cf0_33 s_1400027a0_34
#define s_140f21cf0_34 s_1402ad2d0_0
#define s_140f21cf0_35 s_1403ce5d0_3

#define FD_SLOTS_class_146562f30 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_146562f30_vtbl { FD_SLOTS_class_146562f30 } __attribute__((packed));
_Static_assert(sizeof(struct class_146562f30_vtbl) == 32, "");
#define FD_FIELDS_class_146562f30 \
    uint64_t f0x8_64;
struct class_146562f30 { union { struct class_146562f30_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146562f30 
#ifdef __cplusplus
struct class_146562f30 * vf0(uint32_t a2); uint64_t vf1();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146562f30) == 16, "");
struct s_140f21ca0_0 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f21ca0_0) == 16, "");
struct s_140f21ca0_32 {
    uint8_t _pad_0x0[888];
    uint64_t f0x378_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f21ca0_32) == 896, "");
struct s_140f21cf0_32 {
    uint8_t _pad_0x0[43];
    uint8_t f0x2b_8;
    uint8_t _pad_0x2c[44];
    uint64_t f0x58_64;
    uint8_t _pad_0x60[252];
    uint16_t f0x15c_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f21cf0_32) == 350, "");
struct s_140f21e50_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[2160];
    uint64_t f0x880_64;
    uint8_t _pad_0x888[8];
    uint64_t f0x890_64;
    uint8_t _pad_0x898[1160];
    uint64_t f0xd20_64;
    uint8_t _pad_0xd28[1680];
    uint32_t f0x13b8_32;
    uint8_t f0x13bc_8;
    uint8_t _pad_0x13bd[13];
    uint8_t f0x13ca_8;
    uint8_t _pad_0x13cb[5];
    uint32_t f0x13d0_32;
    uint32_t f0x13d4_32;
    uint8_t _pad_0x13d8[8];
    uint64_t f0x13e0_64;
    uint8_t _pad_0x13e8[552];
    uint64_t f0x1610_64;
    uint8_t _pad_0x1618[8];
    uint64_t f0x1620_64;
    uint8_t _pad_0x1628[552];
    uint64_t f0x1850_64;
    uint8_t _pad_0x1858[8];
    uint64_t f0x1860_64;
    uint8_t _pad_0x1868[3336];
    uint32_t f0x2570_32;
    uint32_t f0x2574_32;
    uint8_t _pad_0x2578[8];
    uint64_t f0x2580_64;
    uint8_t _pad_0x2588[4360];
    uint32_t f0x3690_32;
    uint32_t f0x3694_32;
    uint8_t _pad_0x3698[8];
    uint64_t f0x36a0_64;
    uint8_t _pad_0x36a8[408];
    uint64_t f0x3840_64;
    uint8_t _pad_0x3848[8];
    uint64_t f0x3850_64;
    uint8_t _pad_0x3858[1576];
    uint64_t f0x3e80_64;
    uint8_t _pad_0x3e88[8];
    uint64_t f0x3e90_64;
    uint8_t _pad_0x3e98[472];
    uint32_t f0x4070_32;
    uint8_t _pad_0x4074[4];
    uint64_t f0x4078_64;
    uint64_t f0x4080_64;
    uint32_t f0x4088_32;
    uint8_t _pad_0x408c[4];
    uint64_t f0x4090_64;
    uint64_t f0x4098_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f21e50_0) == 16544, "");
#define s_140f21c50_2 class_146562f30
#define s_140f21a30_32 class_146628a10

struct class_146562f30;
struct s_14004cb50_0;
#define s_140f21c50_2 class_146562f30
struct class_146562f30;
struct s_140f21ca0_0;
struct s_14004d4a0_0;
struct s_140f21e50_0;

extern const uint8_t g_146562f30[];

uint64_t sub_140f21a30(void *a1, uint64_t a2, uint32_t a3, void *a4);
uint64_t sub_140f21c50(struct s_140f21c50_0 *a1, uint64_t a2, struct s_140f21c50_2 *a3);
void sub_140f21ca0(struct s_140f21ca0_0 *a1, uint64_t a2);
void sub_140f21e40(struct s_140f21e40_0 *a1, void *a2);
struct s_140f21e50_0 *sub_140f21e50(struct s_140f21e50_0 *a1);

#ifdef __cplusplus
}
#endif
