#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142f21ff0_1 s_1400016d0_33
#define s_142f21ff0_36 s_1400016d0_33
#define s_142f23160_0 s_14113d8d0_0
#define s_142f226a0_0 s_14113d9b0_0
#define s_142f228c0_0 s_14113d9b0_0
#define s_142f22a60_0 s_14113d9b0_0
#define s_142f22b50_0 s_14113d9b0_0
#define s_142f22c40_0 s_14113d9b0_0
#define s_142f22c60_0 s_14113d9b0_0
#define s_142f22d10_0 s_14113d9b0_0
#define s_142f22d60_0 s_14113d9b0_0
#define s_142f22e40_0 s_14113d9b0_0
#define s_142f22f20_0 s_14113d9b0_0
#define s_142f226a0_33 s_141c569a0_32
#define s_142f234c0_33 s_141c569a0_32
#define s_142f21e00_32 s_140001440_34
#define s_142f21e00_33 s_1400019e0_34
#define s_142f21e00_35 s_140001440_34
#define s_142f21ff0_32 s_140001440_34
#define s_142f21ff0_33 s_1400027a0_34
#define s_142f21ff0_34 s_14145c9d0_32
#define s_142f21ff0_35 s_1402eb9d0_33
#define s_142f21ff0_37 s_140007210_32
#define s_142f21ff0_38 s_140077fc0_33
#define s_142f21ff0_39 s_140084350_37
#define s_142f21ff0_40 s_14001cf20_0
#define s_142f21ff0_41 s_1401774e0_33
#define s_142f22250_32 s_140001440_34
#define s_142f22250_33 s_1400027a0_34
#define s_142f22340_0 s_142f21e00_0
#define s_142f22380_0 s_142f22340_0
#define s_142f22580_0 s_14008ace0_0
#define s_142f22580_32 s_140001440_34
#define s_142f226a0_32 s_142d482d0_32
#define s_142f22820_32 s_140001440_34
#define s_142f22820_33 s_140082570_33
#define s_142f22820_34 s_14006a130_0
#define s_142f229c0_0 s_14008ace0_0
#define s_142f229c0_32 s_140002320_36
#define s_142f22a60_32 s_140001440_34
#define s_142f22a60_33 s_140003c30_33
#define s_142f22a60_34 s_140921490_38
#define s_142f22c60_32 s_140002320_36
#define s_142f22d60_32 s_140002320_36
#define s_142f23000_32 s_140001440_34
#define s_142f23160_32 s_140001440_34
#define s_142f23160_33 s_141694e30_59
#define s_142f23290_32 s_140001440_32
#define s_142f232c0_0 s_141694e30_59
#define s_142f23340_0 s_141694e30_59
#define s_142f23340_32 s_142f21e00_0
#define s_142f23340_33 s_140001440_34
#define s_142f234c0_32 s_140001440_34
#define s_141c56ac0_0 s_14113d8d0_0

#define FD_SLOTS_class_1463a42f0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2__purecall;
struct class_1463a42f0_vtbl { FD_SLOTS_class_1463a42f0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463a42f0_vtbl) == 24, "");
#define FD_SLOTS_class_1463a4308 \
    fn_t vf0;
struct class_1463a4308_vtbl { FD_SLOTS_class_1463a4308 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463a4308_vtbl) == 8, "");
#define FD_SLOTS_class_1463a4310 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2__purecall;
struct class_1463a4310_vtbl { FD_SLOTS_class_1463a4310 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463a4310_vtbl) == 24, "");
#define FD_SLOTS_class_1463a4328 \
    fn_t vf0;
struct class_1463a4328_vtbl { FD_SLOTS_class_1463a4328 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463a4328_vtbl) == 8, "");
#define FD_FIELDS_class_1463a42f0 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x8[40]; \
            uint64_t f0x30_64; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[44]; \
            uint32_t f0x34_32; \
        }; \
    };
struct class_1463a42f0 { union { struct class_1463a42f0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463a42f0 
#ifdef __cplusplus
struct class_1463a42f0 * deleting_dtor(uint32_t a2); uint64_t vf1(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463a42f0) == 56, "");
#define FD_FIELDS_class_1463a4308 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x8[32]; \
            uint32_t f0x28_32; \
            uint8_t _pad_0x2c[20]; \
            uint32_t f0x40_32; \
            uint32_t f0x44_32; \
            uint8_t _pad_0x48[9]; \
            uint64_t f0x51_64; \
            uint8_t _pad_0x59[23]; \
            uint8_t f0x70_8; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[80]; \
            uint8_t f0x58_8; \
        }; \
    };
struct class_1463a4308 { union { struct class_1463a4308_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463a4308 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463a4308) == 113, "");
#define FD_FIELDS_class_1463a4310 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x8[40]; \
            uint64_t f0x30_64; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[44]; \
            uint32_t f0x34_32; \
        }; \
    };
struct class_1463a4310 { union { struct class_1463a4310_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463a4310 
#ifdef __cplusplus
struct class_1463a4310 * deleting_dtor(uint32_t a2); uint64_t vf1(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463a4310) == 56, "");
#define FD_FIELDS_class_1463a4328 \
    uint8_t _pad_0x8[32]; \
    uint32_t f0x28_32; \
    uint8_t _pad_0x2c[20]; \
    uint64_t f0x40_64; \
    uint8_t _pad_0x48[16]; \
    uint8_t f0x58_8; \
    uint8_t _pad_0x59[7]; \
    uint16_t f0x60_16;
struct class_1463a4328 { union { struct class_1463a4328_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463a4328 
#ifdef __cplusplus
struct class_1463a4328 * ctor(); struct class_1463a4328 * ctor_2(uint64_t a2, uint8_t a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463a4328) == 98, "");
struct s_142f21e00_0 {
    uint8_t _pad_0x0[64];
    uint32_t f0x40_32;
    uint8_t _pad_0x44[44];
    uint8_t f0x70_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142f21e00_0) == 113, "");
struct s_142f21e00_1 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[8];
    uint8_t f0x30_8;
    uint8_t _pad_0x31[107];
    uint32_t f0x9c_32;
    uint8_t _pad_0xa0[77];
    uint8_t f0xed_8;
    uint8_t _pad_0xee[12];
    uint8_t f0xfa_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142f21e00_1) == 251, "");
struct s_142f21e00_34 {
    uint8_t _pad_0x0[248];
    uint64_t f0xf8_64;
    uint8_t _pad_0x100[356];
    uint32_t f0x264_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142f21e00_34) == 616, "");
struct s_142f22540_0 {
    uint8_t _pad_0x0[10824];
    uint64_t f0x2a48_64;
    uint8_t _pad_0x2a50[40];
    uint32_t f0x2a78_32;
    uint8_t _pad_0x2a7c[220];
    uint32_t f0x2b58_32;
    uint8_t _pad_0x2b5c[34578];
    uint8_t f0xb26e_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142f22540_0) == 45679, "");
struct s_142f23000_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[2596];
            uint8_t f0xa24_8;
            uint8_t _pad_0xa25[2587];
            uint8_t f0x1440_8;
            uint8_t _pad_0x1441[367];
            uint16_t f0x15b0_16;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[2596];
            uint32_t f0xa24_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_142f23000_0) == 5554, "");
struct s_142f234c0_0 {
    uint8_t _pad_0x0[436];
    uint32_t f0x1b4_32;
    uint8_t _pad_0x1b8[4960];
    uint8_t f0x1518_8;
    uint8_t _pad_0x1519[23];
    uint8_t f0x1530_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142f234c0_0) == 5425, "");
#define s_142f21da0_0 class_1463a4308

struct class_146398538;
struct class_1463a42f0;
struct class_1463a4310;
struct s_14113d8d0_0;
#define s_142f21da0_0 class_1463a4308
struct class_1463a4308;
struct s_142f21e00_0;
struct s_142f21e00_1;
struct s_1400016d0_33;
struct s_142f21e00_0;
struct s_142f21e00_0;
struct s_142f22540_0;
struct s_14008ace0_0;
struct s_14113d9b0_0;
struct s_14113d9b0_0;
struct s_14008ace0_0;
struct s_14113d9b0_0;
struct s_14113d9b0_0;
struct s_14113d9b0_0;
struct s_14113d9b0_0;
struct s_14113d9b0_0;
struct s_14113d9b0_0;
struct s_14113d9b0_0;
struct s_14113d9b0_0;
struct s_142f23000_0;
struct s_14113d8d0_0;
struct s_141694e30_59;
struct s_141694e30_59;
struct s_142f234c0_0;

extern const uint8_t g_1463a4308[];
extern uint32_t g_149e44c50;
extern uint32_t g_149e44c5c;
extern uint32_t g_149e44c60;
extern uint8_t g_149e44c64;
extern uint8_t g_149e44c65;
extern uint32_t g_149e44c8c;
extern uint32_t g_149e44c90;

int8_t sub_142f21da0(struct s_142f21da0_0 *a1);
void sub_142f21e00(struct s_142f21e00_0 *a1, struct s_142f21e00_1 *a2);
int32_t sub_142f21ff0(uint32_t a1, struct s_142f21ff0_1 *a2);
int32_t sub_142f22250(uint32_t a1);
void sub_142f22340(struct s_142f22340_0 *a1);
void sub_142f22380(struct s_142f22380_0 *a1);
int32_t sub_142f22530(struct s_141c56ac0_0 *a1, void *a2);
int8_t sub_142f22540(struct s_142f22540_0 *a1);
int8_t sub_142f22560(struct s_142f22540_0 *a1, uint8_t a2);
int32_t sub_142f22580(struct s_142f22580_0 *a1);
void sub_142f226a0(struct s_142f226a0_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4);
void sub_142f22820(uint32_t a1);
void sub_142f228c0(struct s_142f228c0_0 *a1);
void sub_142f229c0(struct s_142f229c0_0 *a1, void *a2);
int32_t sub_142f22a60(struct s_142f22a60_0 *a1);
void sub_142f22b50(struct s_142f22b50_0 *a1, void *a2, uint64_t a3);
void sub_142f22c40(struct s_142f22c40_0 *a1);
void sub_142f22c60(struct s_142f22c60_0 *a1, void *a2);
void sub_142f22d10(struct s_142f22d10_0 *a1, uint32_t a2, uint64_t a3, uint64_t a4);
void sub_142f22d60(struct s_142f22d60_0 *a1, void *a2);
void sub_142f22e40(struct s_142f22e40_0 *a1, void *a2, uint64_t a3);
void sub_142f22f20(struct s_142f22f20_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4);
uint64_t sub_142f23000(struct s_142f23000_0 *a1, struct s_142f21e00_1 *a2);
void sub_142f23160(struct s_142f23160_0 *a1);
uint64_t sub_142f23290(void *a1);
int32_t sub_142f232c0(struct s_142f232c0_0 *a1);
int8_t sub_142f23320(uint32_t a1);
void *sub_142f23340(struct s_142f23340_0 *a1, uint64_t a2);
void sub_142f234c0(struct s_142f234c0_0 *a1);

#ifdef __cplusplus
}
#endif
