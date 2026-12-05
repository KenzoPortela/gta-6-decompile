#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1407597a0_0 s_14025f7b0_0
#define s_140759340_32 s_140001550_32
#define s_140759340_33 s_140003a10_33
#define s_140759340_35 s_140003a10_33
#define s_140759340_36 s_140005030_32
#define s_140759340_37 s_140003a10_33
#define s_140759340_38 s_140003a10_33
#define s_140759340_39 s_140003a10_33
#define s_1407596c0_32 s_140001550_32
#define s_1407596c0_33 s_140003a10_33
#define s_1407596c0_34 s_140046740_34
#define s_140759730_32 s_140001550_32
#define s_140759730_33 s_140003a10_33
#define s_140759730_34 s_140046740_34
#define s_1407597a0_32 s_140001550_32
#define s_1407597a0_33 s_140003a10_33
#define s_1407597a0_34 s_140046740_34
#define s_1407597a0_35 s_140003a10_33

#define FD_SLOTS_class_1464705b0 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_1464705b0_vtbl { FD_SLOTS_class_1464705b0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1464705b0_vtbl) == 32, "");
#define FD_FIELDS_class_1464705b0 \
    uint64_t f0x8_64;  \
    uint64_t f0x10_64;  \
    uint64_t f0x18_64;  \
    uint64_t f0x20_64;  \
    uint64_t f0x28_64;  \
    uint64_t f0x30_64;  \
    uint64_t f0x38_64;  \
    uint64_t f0x40_64;  \
    uint64_t f0x48_64;  \
    uint64_t f0x50_64;  \
    uint64_t f0x58_64;  \
    uint64_t f0x60_64;  \
    uint32_t f0x68_32; \
    uint32_t f0x6c_32; \
    uint32_t f0x70_32; \
    uint32_t f0x74_32; \
    uint32_t f0x78_32; \
    uint32_t f0x7c_32; \
    uint32_t f0x80_32; \
    uint32_t f0x84_32; \
    uint32_t f0x88_32; \
    uint32_t f0x8c_32; \
    uint32_t f0x90_32; \
    uint32_t f0x94_32; \
    uint32_t f0x98_32; \
    uint64_t f0x9c_64; \
    uint8_t _pad_0xa4[4];
struct class_1464705b0 { union { struct class_1464705b0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1464705b0 
#ifdef __cplusplus
int32_t vf3(void *a2, void *a3); struct class_1464705b0 * ctor(uint32_t a2, uint32_t a3, uint32_t a4); struct class_1464705b0 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1464705b0) == 168, "");
struct s_140759340_34 {
    uint8_t _pad_0x0[2808];
    uint64_t f0xaf8_64;
    uint8_t _pad_0xb00[2008];
    uint32_t f0x12d8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140759340_34) == 4828, "");
struct s_140759860_0 {
    uint8_t _pad_0x0[24];
    uint8_t f0x18_8;
    uint8_t _pad_0x19[11];
    uint32_t f0x24_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140759860_0) == 40, "");
#define s_140759870_0 class_1464705b0

struct s_14025f7b0_0;
struct s_140759860_0;
#define s_140759870_0 class_1464705b0
struct class_1464705b0;

extern uint8_t g_14a94bfb0[];
extern uint8_t g_14ab56040[];

void sub_140759340(void);
void sub_1407596c0(void *a1);
void sub_140759730(void *a1);
__regs_t sub_1407597a0(struct s_1407597a0_0 *a1);
void sub_140759860(struct s_140759860_0 *a1);
int32_t sub_140759870(struct s_140759870_0 *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
