#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14107c5b0_32 s_1408bb260_32
#define s_14107c430_33 s_140003730_35
#define s_14107c430_34 s_140096f50_41
#define s_14107c430_36 s_1400f9670_36
#define s_14107c430_37 s_140003340_34
#define s_14107c980_2 s_140096250_33
#define s_143ef83c0_0 s_14000eac0_32

#define FD_SLOTS_class_1465549e0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4;
struct class_1465549e0_vtbl { FD_SLOTS_class_1465549e0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465549e0_vtbl) == 40, "");
#define FD_SLOTS_class_146698830 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4;
struct class_146698830_vtbl { FD_SLOTS_class_146698830 } __attribute__((packed));
_Static_assert(sizeof(struct class_146698830_vtbl) == 40, "");
#define FD_FIELDS_class_1465549e0 \
    uint64_t f0x8_64; \
    uint32_t f0x10_32;
struct class_1465549e0 { union { struct class_1465549e0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465549e0 
#ifdef __cplusplus
struct class_1465549e0 * ctor(uint64_t a2); struct class_1465549e0 * ctor_3(); void vf4(struct class_1465549e0 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465549e0) == 20, "");
#define FD_FIELDS_class_146698830 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64; \
            uint32_t f0x10_32; \
            uint32_t f0x14_32; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[8]; \
            uint64_t f0x10_64; \
        }; \
    };
struct class_146698830 { union { struct class_146698830_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146698830 
#ifdef __cplusplus
struct class_146698830 * ctor(uint64_t a2, struct s_140096250_33 *a3); struct class_146698830 * ctor_2(); struct class_146698830 * deleting_dtor(uint32_t a2); void dtor(); void vf4(struct class_146698830 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146698830) == 24, "");
struct s_14107c430_32 {
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
    uint8_t _pad_0x40[8];
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14107c430_32) == 80, "");
struct s_14107c430_35 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[8];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14107c430_35) == 56, "");
struct s_14107c5b0_33 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[20];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14107c5b0_33) == 32, "");
struct s_14107c910_32 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14107c910_32) == 40, "");
struct s_14107ca10_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[8];
    uint64_t f0x30_64;
    uint8_t _pad_0x38[8];
    uint64_t f0x40_64;
    uint8_t _pad_0x48[8];
    uint64_t f0x50_64;
    uint8_t _pad_0x58[8];
    uint64_t f0x60_64;
    uint8_t _pad_0x68[8];
    uint64_t f0x70_64;
    uint8_t _pad_0x78[8];
    uint64_t f0x80_64;
    uint8_t _pad_0x88[8];
    uint64_t f0x90_64;
    uint8_t _pad_0x98[8];
    uint64_t f0xa0_64;
    uint8_t _pad_0xa8[8];
    uint64_t f0xb0_64;
    uint8_t _pad_0xb8[8];
    uint64_t f0xc0_64;
    uint8_t _pad_0xc8[8];
    uint64_t f0xd0_64;
    uint8_t _pad_0xd8[8];
    uint64_t f0xe0_64;
    uint8_t _pad_0xe8[8];
    uint64_t f0xf0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14107ca10_32) == 248, "");
#define s_14107c5b0_0 class_146698710

struct class_146501850;
struct class_1465549e0;
struct class_146698710;
struct class_1466987a0;
struct class_146698830;
struct s_140096250_33;
struct s_14000eac0_32;
struct s_1454f11f0_0;

extern const uint8_t g_146698830[];
extern uint8_t g_149fed538[];
extern uint8_t g_149fed678[];
extern uint8_t g_149fed858[];
extern uint8_t g_149feda00[];
extern uint32_t g_149feda08;

uint64_t class_1463ce850__vf74(void);
int8_t sub_14107c5b0(struct class_146698710 *a1, struct s_1454f11f0_0 *a2);
uint64_t sub_14107c780(struct s_1454f11f0_0 *a1, uint64_t a2);
void *sub_14107c790(void);
void *sub_14107c810(void);
void *sub_14107c890(void *a1);
void *sub_14107c910(void *a1, void *a2);
void sub_14107ca10(struct s_143ef83c0_0 *a1, uint32_t a2, uint64_t a3, void *a4);

#ifdef __cplusplus
}
#endif
