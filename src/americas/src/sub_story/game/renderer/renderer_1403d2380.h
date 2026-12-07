#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/renderer/renderer_1401d94c0.h"
#define s_1403d2380_32 s_140229b80_32
#define s_1403d24d0_32 s_140001550_32
#define s_1403d24d0_33 s_140003a10_33
#define s_1403d24d0_34 s_140046740_34
#define s_1403d24d0_35 s_140001440_32
#define s_1403d2590_32 s_14001a900_33

#define FD_SLOTS_class_1463de660 FD_SLOTS_class_1463dd760
struct class_1463de660_vtbl { FD_SLOTS_class_1463de660 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463de660_vtbl) == 168, "");
#define FD_FIELDS_class_1463de660 FD_FIELDS_class_1463dd760 \
    uint8_t _pad_0x780[3684]; \
    uint8_t f0x15e4_8; \
    uint8_t _pad_0x15e5[11];
struct class_1463de660 { union { struct class_1463de660_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463de660 
#ifdef __cplusplus
int8_t vf17(); struct class_1463de660 * ctor(uint64_t a2); struct class_1463de660 * deleting_dtor(uint32_t a2); struct s_14032b530_0 * vf13();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463de660) == 5616, "");
struct s_1403d25e0_32 {
    uint8_t _pad_0x0[1312];
    uint32_t f0x520_32;
    uint8_t _pad_0x524[140];
    uint32_t f0x5b0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403d25e0_32) == 1460, "");
struct s_1403d25e0_33 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint16_t f0x1c_16;
    uint8_t _pad_0x1e[2];
    uint32_t f0x20_32;
    uint8_t f0x24_8;
    uint8_t _pad_0x25[1];
    uint8_t f0x26_8;
    uint8_t _pad_0x27[9];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[4];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403d25e0_33) == 64, "");

struct class_1463de660;

extern uint32_t g_1478ccaf4;
extern uint64_t g_14855f4b8;
extern uint8_t g_14856e510;
extern uint8_t g_149164100[];
extern v128_t g_149164830;
extern uint8_t g_149164840[];
extern uint32_t g_149164a40;
extern uint32_t g_149df79e8;

void *sub_1403d24a0(void);
int8_t sub_1403d24b0(void);
int32_t sub_1403d24d0(void);
int8_t sub_1403d2590(void);
uint64_t sub_1403d25c0(uint32_t a1);
void sub_1403d25e0(void);

#ifdef __cplusplus
}
#endif
