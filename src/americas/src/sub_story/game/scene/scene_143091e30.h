#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/streaming/streaming_141788350.h"
#define s_1430931a0_32 s_1400016d0_33
#define s_143093480_0 s_1400016d0_33
#define s_1430931a0_0 s_140341340_1
#define s_143092420_0 s_1404b91d0_1
#define s_143092520_0 s_1404b91d0_33
#define s_143092570_0 s_1404bb480_33
#define s_1430922e0_0 s_141104ba0_1
#define s_1430923e0_0 s_141104ba0_33
#define s_1430937b0_0 s_141669160_34
#define s_143092d50_1 s_141cd9770_1
#define s_1430931a0_1 s_141cd9770_1
#define s_1430937b0_1 s_141cd9770_1
#define s_143093980_1 s_141cd9770_1
#define s_143093ad0_1 s_141cd9770_1
#define s_143092d50_32 s_141cd9770_32
#define s_1430931a0_33 s_141cd9770_32
#define s_1430937b0_32 s_141cd9770_32
#define s_143091ed0_0 s_140050480_35
#define s_143091ef0_0 s_1400fcfb0_32
#define s_1430922e0_32 s_14004d8d0_33
#define s_143092420_32 s_14004d8d0_33
#define s_143092520_1 s_140307320_34
#define s_143093480_2 s_143093400_0
#define s_1430938b0_0 s_14007c4d0_32
#define s_143093980_32 s_140001440_32
#define s_141cc56b0_0 s_14004d4a0_0
#define s_141cc5bd0_0 s_14004d4a0_0
#define s_141104ba0_1 s_1404b91d0_1
#define s_145820aa0_0 s_14001b020_1
#define s_145c5fdc0_0 s_1430925c0_0

#define FD_SLOTS_class_1463c9110 FD_SLOTS_class_1463c90c0
struct class_1463c9110_vtbl { FD_SLOTS_class_1463c9110 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463c9110_vtbl) == 32, "");
#define FD_SLOTS_class_1463cb858 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1;
struct class_1463cb858_vtbl { FD_SLOTS_class_1463cb858 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463cb858_vtbl) == 16, "");
#define FD_SLOTS_class_1463cb868 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1;
struct class_1463cb868_vtbl { FD_SLOTS_class_1463cb868 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463cb868_vtbl) == 16, "");
#define FD_SLOTS_class_14655f3e0 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1;
struct class_14655f3e0_vtbl { FD_SLOTS_class_14655f3e0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14655f3e0_vtbl) == 16, "");
#define FD_FIELDS_class_1463c9110 FD_FIELDS_class_1463c90c0 \
    uint8_t _pad_0x8c[4]; \
    uint64_t f0x90_64; \
    uint32_t f0x98_32; \
    uint8_t _pad_0x9c[4];
struct class_1463c9110 { union { struct class_1463c9110_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463c9110 
#ifdef __cplusplus
struct class_1463c9110 * ctor(); struct class_1463c9110 * deleting_dtor(uint32_t a2); uint64_t vf1(struct s_141cd9770_1 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463c9110) == 160, "");
#define FD_FIELDS_class_1463cb858 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint8_t _pad_0xc[44]; \
            uint64_t f0x38_64;  \
            uint64_t f0x40_64; \
            uint32_t f0x48_32; \
            uint8_t _pad_0x4c[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[66]; \
            uint16_t f0x4a_16; \
        }; \
    };
struct class_1463cb858 { union { struct class_1463cb858_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463cb858 
#ifdef __cplusplus
struct class_1463cb858 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463cb858) == 80, "");
#define FD_FIELDS_class_1463cb868 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[44]; \
    uint64_t f0x38_64;  \
    uint64_t f0x40_64; \
    uint32_t f0x48_32; \
    uint8_t _pad_0x4c[4];
struct class_1463cb868 { union { struct class_1463cb868_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463cb868 
#ifdef __cplusplus
struct class_1463cb868 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463cb868) == 80, "");
#define FD_FIELDS_class_14655f3e0 \
    uint32_t f0x8_32; \
    uint32_t f0xc_32; \
    uint64_t f0x10_64;
struct class_14655f3e0 { union { struct class_14655f3e0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14655f3e0 
#ifdef __cplusplus
struct class_14655f3e0 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14655f3e0) == 24, "");
struct s_1430925c0_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t f0x0_8;
            uint8_t _pad_0x1[7];
            uint64_t f0x8_64;
            uint32_t f0x10_32;
            uint8_t _pad_0x14[4];
            uint8_t f0x18_8;
            uint8_t _pad_0x19[7];
            uint64_t f0x20_64;
            uint32_t f0x28_32;
            uint8_t _pad_0x2c[4];
            uint8_t f0x30_8;
            uint8_t _pad_0x31[7];
            uint64_t f0x38_64;
            uint32_t f0x40_32;
            uint8_t _pad_0x44[4];
            uint8_t f0x48_8;
            uint8_t _pad_0x49[7];
            uint64_t f0x50_64;
            uint32_t f0x58_32;
            uint8_t _pad_0x5c[4];
            uint8_t f0x60_8;
            uint8_t _pad_0x61[7];
            uint64_t f0x68_64;
            uint16_t f0x70_16;
            uint16_t f0x72_16;
            uint8_t _pad_0x74[4];
            uint8_t f0x78_8;
            uint8_t _pad_0x79[7];
            uint64_t f0x80_64;
            uint32_t f0x88_32;
            uint8_t _pad_0x8c[4];
            uint8_t f0x90_8;
            uint8_t _pad_0x91[7];
            uint64_t f0x98_64;
            uint32_t f0xa0_32;
            uint8_t _pad_0xa4[4];
            uint8_t f0xa8_8;
            uint8_t _pad_0xa9[7];
            uint64_t f0xb0_64;
            uint16_t f0xb8_16;
            uint16_t f0xba_16;
            uint8_t _pad_0xbc[4];
            uint8_t f0xc0_8;
            uint8_t _pad_0xc1[7];
            uint64_t f0xc8_64;
            uint32_t f0xd0_32;
            uint8_t _pad_0xd4[4];
            uint8_t f0xd8_8;
            uint8_t _pad_0xd9[7];
            uint64_t f0xe0_64;
            uint16_t f0xe8_16;
            uint16_t f0xea_16;
            uint8_t _pad_0xec[4];
            uint8_t f0xf0_8;
            uint8_t _pad_0xf1[7];
            uint64_t f0xf8_64;
            uint16_t f0x100_16;
            uint16_t f0x102_16;
            uint8_t _pad_0x104[4];
            uint8_t f0x108_8;
            uint8_t _pad_0x109[7];
            uint64_t f0x110_64;
            uint16_t f0x118_16;
            uint16_t f0x11a_16;
            uint8_t _pad_0x11c[4];
            uint8_t f0x120_8;
            uint8_t _pad_0x121[7];
            uint64_t f0x128_64;
            uint32_t f0x130_32;
            uint8_t _pad_0x134[4];
            uint8_t f0x138_8;
            uint8_t _pad_0x139[7];
            uint64_t f0x140_64;
            uint32_t f0x148_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[18];
            uint16_t f0x12_16;
            uint8_t _pad1_0x14[22];
            uint16_t f0x2a_16;
            uint8_t _pad1_0x2c[22];
            uint16_t f0x42_16;
            uint8_t _pad1_0x44[22];
            uint16_t f0x5a_16;
            uint8_t _pad1_0x5c[20];
            uint32_t f0x70_32;
            uint8_t _pad1_0x74[22];
            uint16_t f0x8a_16;
            uint8_t _pad1_0x8c[22];
            uint16_t f0xa2_16;
            uint8_t _pad1_0xa4[20];
            uint32_t f0xb8_32;
            uint8_t _pad1_0xbc[22];
            uint16_t f0xd2_16;
            uint8_t _pad1_0xd4[20];
            uint32_t f0xe8_32;
            uint8_t _pad1_0xec[20];
            uint32_t f0x100_32;
            uint8_t _pad1_0x104[20];
            uint32_t f0x118_32;
            uint8_t _pad1_0x11c[22];
            uint16_t f0x132_16;
            uint8_t _pad1_0x134[22];
            uint16_t f0x14a_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1430925c0_0) == 332, "");
struct s_143093050_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint16_t f0x10_16;
    uint8_t _pad_0x12[142];
    uint64_t f0xa0_64;
    uint16_t f0xa8_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143093050_0) == 170, "");
struct s_143093400_0 {
    union {
        struct __attribute__((packed)) {
            union { uint32_t f0x0_32; float f0x0_f32; };
            union { uint32_t f0x4_32; float f0x4_f32; };
            uint8_t f0x8_8;
            uint8_t _pad_0x9[3];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint32_t f0x8_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_143093400_0) == 12, "");

struct class_1463c90a0;
struct class_1463c90c0;
struct class_1463c90f0;
struct class_1463c9110;
struct class_1463c9ad8;
struct class_1463c9b40;
struct class_1463cb858;
struct class_1463cb868;
struct class_14655f518;
struct class_1465607e8;
struct class_14659e650;
struct class_1465a1960;
struct s_14004d4a0_0;
struct s_14004d4a0_0;
struct s_140050480_35;
struct s_1400fcfb0_32;
struct s_1404b91d0_1;
struct s_141104ba0_33;
struct s_1404b91d0_1;
struct s_1404b91d0_33;
struct s_140307320_34;
struct s_1404bb480_33;
struct s_1430925c0_0;
struct s_141cd9770_1;
struct s_140341340_1;
struct s_141cd9770_1;
struct s_143093400_0;
struct s_1400016d0_33;
struct s_143093400_0;
struct s_141669160_34;
struct s_141cd9770_1;
struct s_14007c4d0_32;
struct s_141cd9770_1;
struct s_141cd9770_1;
struct s_14001b020_1;
struct s_1430925c0_0;

extern const uint8_t g_1463c9b40[];
extern const uint8_t g_1463cb640[];
extern const uint8_t g_1463cb858[];
extern const uint8_t g_1463cb868[];
extern const uint8_t g_146755050[];
extern const uint8_t g_146755060[];
extern uint64_t g_146aae7b0;
extern uint64_t g_146aaea50;
extern uint64_t g_146aaef20;
extern uint64_t g_146aaf1c8;
extern uint64_t g_146aaf380;
extern uint64_t g_146aaf488;
extern uint64_t g_146aaf520;
extern uint64_t g_146aaf5f8;
extern uint64_t g_146ab0140;
extern uint64_t g_146c6d650;
extern uint8_t g_147f05640[];
extern uint64_t g_147f05708;
extern uint8_t g_147f05710[];
extern uint8_t g_149a62f80[];

void sub_143091e30(void);
void sub_143091e40(void);
int8_t class_1463cb350__vf0(uint64_t a1, uint32_t a2);
void *class_1463cb350__vf1(uint64_t a1, void *a2);
void *sub_143091eb0(uint64_t a1, void *a2);
void sub_143091ec0(struct class_1463c9b40 *a1);
void sub_143091ed0(struct s_143091ed0_0 *a1);
int8_t class_1463c9b40__vf0(uint64_t a1, uint32_t a2);
void sub_143091ef0(struct s_143091ef0_0 *a1, void *a2);
int32_t sub_143091f60(struct s_141cc56b0_0 *a1, uint32_t a2, int32_t a3);
int32_t sub_143092050(struct s_141cc5bd0_0 *a1, uint32_t a2, int32_t a3);
int32_t sub_143092140(struct s_141cc5bd0_0 *a1, uint32_t a2);
int32_t sub_143092210(struct s_141cc56b0_0 *a1, uint32_t a2);
int32_t sub_1430922e0(struct s_1430922e0_0 *a1, uint32_t a2, uint64_t a3);
void sub_1430923e0(struct s_1430923e0_0 *a1, void *a2);
int32_t sub_143092420(struct s_143092420_0 *a1, uint32_t a2, uint64_t a3);
void sub_143092520(struct s_143092520_0 *a1, struct s_143092520_1 *a2);
void sub_143092570(struct s_143092570_0 *a1, void *a2);
void sub_1430925c0(struct s_1430925c0_0 *a1);
void sub_143092950(void *a1, uint32_t a2);
void sub_143092ba0(void *a1, uint32_t a2);
void sub_143092c70(void *a1);
struct class_1465a1960 *class_1463cb640__vf2(void);
struct class_1465a1960 *class_1463c90a0__vf2(void);
int32_t sub_143092ee0(void *a1, uint16_t a2, uint64_t a3, uint64_t a4);
__regs_t sub_143093050(struct class_1463c90a0 *a1, struct s_1430937b0_1 *a2, uint128_t a3);
__regs_t sub_1430931a0(struct s_1430931a0_0 *a1, struct s_1430931a0_1 *a2, uint128_t a3);
void *sub_143093390(uint32_t a1);
void sub_143093400(struct s_143093400_0 *a1, struct s_143093480_0 *a2, void *a3);
void sub_143093480(struct s_143093480_0 *a1, void *a2, struct s_143093480_2 *a3, uint64_t a4, uint64_t a5);
void sub_143093780(void *a1, void *a2, void *a3, void *a4);
__regs_t sub_1430937b0(struct s_1430937b0_0 *a1, struct s_1430937b0_1 *a2);
void sub_143093890(uint32_t a1);
float sub_1430938b0(struct s_1430938b0_0 *a1, uint32_t a2, uint32_t a3);
struct class_14659e650 *class_1463c90f0__vf3(void);
struct class_14659e650 *class_14655f518__vf1(void);
struct class_14659e650 *class_1463c90c0__vf3(void);
struct class_14659e650 *sub_143093d20(void);
struct s_145c5fdc0_0 *sub_143093d30(void);
void sub_143093d60(uint64_t a1, struct s_145c5fdc0_0 *a2);
void sub_143093d70(uint64_t a1, struct s_1430925c0_0 *a2);
struct class_14659e650 *sub_143093d80(void);
struct s_145820aa0_0 *sub_143093d90(void);
struct class_14659e650 *sub_143093dc0(void);
void sub_143093dd0(uint64_t a1, struct class_1463cb868 *a2);
struct class_14659e650 *class_1463cb868__vf1(void);
void sub_143093e60(uint64_t a1, struct class_1463cb858 *a2);
struct class_14659e650 *class_1463cb858__vf1(void);
struct class_1463c9110 *sub_143093f00(void);

#ifdef __cplusplus
}
#endif
