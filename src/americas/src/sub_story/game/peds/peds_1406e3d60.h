#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/streaming/streaming_14025daf0.h"
#define s_1406e3d60_32 s_1400016d0_33
#define s_1406e4300_0 s_1400016d0_33
#define s_1406e4350_0 s_1400016d0_33
#define s_1406e4440_1 s_1400016d0_33
#define s_1406e45e0_32 s_1400016d0_33
#define s_1406e46c0_1 s_1400016d0_33
#define s_1406e4760_1 s_1400016d0_33
#define s_1406e4800_0 s_1400016d0_33
#define s_1406e49c0_16 s_1400016d0_33
#define s_1406e4b60_1 s_1400016d0_33
#define s_1406e4bd0_0 s_1400016d0_33
#define s_1406e4eb0_0 s_1400016d0_33
#define s_1406e4f90_1 s_1400016d0_33
#define s_1406e5380_0 s_1400016d0_33
#define s_1406e4120_0 s_14000af30_32
#define s_1406e4170_0 s_14000af30_32
#define s_1406e41a0_0 s_14000af30_32
#define s_1406e41f0_0 s_14000af30_32
#define s_1406e4220_0 s_14000af30_32
#define s_1406e4270_0 s_14000af30_32
#define s_1406e4640_0 s_14000af30_32
#define s_1406e4690_0 s_14000af30_32
#define s_1406e44e0_33 s_14000e2a0_36
#define s_1406e42a0_32 s_1402f0ce0_36
#define s_1406e4bb0_0 s_1402f1f00_0
#define s_1406e3d60_35 s_14057eb70_62
#define s_1406e3d60_36 s_140188910_0
#define s_1406e3d60_38 s_140007de0_32
#define s_1406e5090_0 s_1406e4350_32
#define s_1406e44e0_32 s_140090e10_37
#define s_1406e44e0_35 s_14003d350_38
#define s_1406e4800_32 s_14003bf10_33
#define s_1406e4800_34 s_140127da0_36
#define s_1406e4f40_32 s_140088f00_0
#define s_1406e4f90_33 s_14025f410_34
#define s_1406e5090_32 s_1400019e0_34
#define s_1406e5090_33 s_1400019e0_34
#define s_1406e5380_32 s_14000bb80_32
#define s_1406e5380_33 s_14000bb80_33
#define s_1406e5380_34 s_1405cc120_34
#define s_14505a210_0 s_1402f8ab0_0
#define s_1402f8ab0_0 s_140001440_32

#define FD_SLOTS_class_1466ccb10 FD_SLOTS_class_1466cd890
struct class_1466ccb10_vtbl { FD_SLOTS_class_1466ccb10 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466ccb10_vtbl) == 136, "");
#define FD_SLOTS_class_1466cd140 FD_SLOTS_class_1466cd890
struct class_1466cd140_vtbl { FD_SLOTS_class_1466cd140 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466cd140_vtbl) == 136, "");
#define FD_FIELDS_class_1466ccb10 FD_FIELDS_class_1466cd890 \
    uint8_t _pad_0x2c[4];
struct class_1466ccb10 { union { struct class_1466ccb10_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466ccb10 
#ifdef __cplusplus
struct class_1466ccb10 * ctor(struct s_1400016d0_33 *a2); struct class_1466ccb10 * deleting_dtor(uint32_t a2); uint64_t vf5();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466ccb10) == 48, "");
#define FD_FIELDS_class_1466cd140 FD_FIELDS_class_1466cd890 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x2c[4]; \
            uint64_t f0x30_64; \
            uint8_t _pad_0x38[32]; \
            uint32_t f0x58_32; \
            uint32_t f0x5c_32; \
            uint8_t _pad_0x60[32]; \
            uint64_t f0x80_64; \
            uint8_t f0x88_8; \
            uint8_t f0x89_8; \
            uint8_t _pad_0x8a[2]; \
            uint32_t f0x8c_32; \
            uint32_t f0x90_32; \
            uint32_t f0x94_32; \
            uint32_t f0x98_32; \
            uint8_t _pad_0x9c[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x2c[8]; \
            uint32_t f0x34_32; \
            uint8_t _pad1_0x38[32]; \
            uint64_t f0x58_64; \
            uint8_t _pad1_0x60[36]; \
            union { uint32_t f0x84_32; float f0x84_f32; }; \
            uint16_t f0x88_16; \
        }; \
    };
struct class_1466cd140 { union { struct class_1466cd140_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466cd140 
#ifdef __cplusplus
int32_t vf4(); struct class_1466cd140 * ctor(struct s_1400016d0_33 *a2); struct class_1466cd140 * deleting_dtor(uint32_t a2); struct s_1400016d0_33 * vf3(); void dtor(); void vf5(struct s_1402713e0_1 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466cd140) == 160, "");
struct s_1406e3d60_33 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[8];
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint8_t _pad_0x40[241];
    uint8_t f0x131_8;
    uint8_t _pad_0x132[1486];
    uint64_t f0x700_64;
    uint8_t _pad_0x708[656];
    uint32_t f0x998_32;
    uint8_t _pad_0x99c[24];
    uint16_t f0x9b4_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406e3d60_33) == 2486, "");
struct s_1406e3d60_34 {
    uint8_t _pad_0x0[2129];
    uint8_t f0x851_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406e3d60_34) == 2130, "");
struct s_1406e4350_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint16_t f0x18_16;
    uint16_t f0x1a_16;
    uint8_t _pad_0x1c[4];
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint8_t _pad_0x28[8];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406e4350_32) == 56, "");
struct s_1406e4440_32 {
    uint8_t _pad_0x0[15840];
    uint32_t f0x3de0_32;
    uint8_t _pad_0x3de4[40];
    uint32_t f0x3e0c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406e4440_32) == 15888, "");
struct s_1406e44e0_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[4];
    uint8_t f0x14_8;
    uint8_t _pad_0x15[459];
    uint8_t f0x1e0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406e44e0_0) == 481, "");
struct s_1406e44e0_34 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint8_t _pad_0x10[32];
    uint8_t f0x30_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406e44e0_34) == 49, "");
struct s_1406e4800_33 {
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[12];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406e4800_33) == 56, "");
struct s_1406e4d20_32 {
    uint8_t _pad_0x0[12208];
    uint32_t f0x2fb0_32;
    uint8_t _pad_0x2fb4[4];
    uint64_t f0x2fb8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406e4d20_32) == 12224, "");
#define s_1406e3d60_37 class_1463e5de0
#define s_1406e4f90_32 class_1463e5de0
#define s_1406e5380_35 class_1463e5de0
#define s_1406e42a0_0 class_1466be710
#define s_1406e4a10_0 class_1466cd140

struct class_1466be710;
struct class_1466ccb10;
struct class_1466ccf00;
struct class_1466cd020;
struct class_1466cd140;
struct class_1466cd890;
struct s_14000af30_32;
struct s_14000af30_32;
struct s_14000af30_32;
struct s_14000af30_32;
struct s_14000af30_32;
struct s_14000af30_32;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1406e44e0_0;
struct s_14000af30_32;
struct s_14000af30_32;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1402f1f00_0;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1406e4350_32;
struct s_1400016d0_33;
struct s_140001440_32;

extern const uint8_t g_1466ccb10[];
extern const uint8_t g_1466ccf00[];
extern const uint8_t g_1466cd020[];
extern const uint8_t g_1466cd140[];
extern const uint8_t g_1466cd890[];
extern uint32_t g_14a031688;
extern uint32_t g_14a031690;
extern uint64_t g_14a0316e8;
extern uint16_t g_14a0316f0;
extern uint8_t g_14a1e8614[];
extern uint8_t g_14a1e8624[];

int32_t sub_1406e40e0(uint32_t a1, uint32_t a2);
void sub_1406e4120(struct s_1406e4120_0 *a1);
void sub_1406e4170(struct s_1406e4170_0 *a1);
void sub_1406e41a0(struct s_1406e41a0_0 *a1);
void sub_1406e41f0(struct s_1406e41f0_0 *a1);
void sub_1406e4220(struct s_1406e4220_0 *a1);
void sub_1406e4270(struct s_1406e4270_0 *a1);
void sub_1406e42a0(struct class_1466be710 *a1, struct s_1406e4440_1 *a2);
int8_t sub_1406e4300(struct s_1406e4300_0 *a1);
void sub_1406e4350(struct s_1406e4350_0 *a1);
void *sub_1406e43d0(uint32_t a1);
uint64_t sub_1406e4440(uint32_t a1, struct s_1406e4440_1 *a2);
void sub_1406e44e0(struct s_1406e44e0_0 *a1);
void sub_1406e4640(struct s_1406e4640_0 *a1);
void sub_1406e4690(struct s_1406e4690_0 *a1);
float sub_1406e46c0(struct s_14505a210_0 *a1, struct s_1406e46c0_1 *a2);
__regs_t sub_1406e4760(struct s_14505a210_0 *a1, struct s_1406e4760_1 *a2);
void sub_1406e4800(struct s_1406e4800_0 *a1);
struct class_1466cd020 *sub_1406e4900(struct s_1406e4b60_1 *a1);
struct class_1466ccf00 *sub_1406e4940(struct s_1406e4b60_1 *a1);
struct class_1466cd140 *sub_1406e4980(struct s_1406e4b60_1 *a1);
int32_t sub_1406e4a10(struct class_1466cd140 *a1);
struct s_1406e4bb0_0 *sub_1406e4bb0(struct s_1406e4bb0_0 *a1);
int8_t sub_1406e4bd0(struct s_1406e4bd0_0 *a1);
int8_t sub_1406e4ca0(uint32_t a1, uint32_t a2);
struct class_1466ccb10 *sub_1406e4cc0(struct s_1406e4b60_1 *a1);
int8_t sub_1406e4d20(uint32_t a1, uint32_t a2, void *a3);
int32_t sub_1406e4eb0(struct s_1406e4eb0_0 *a1);
int8_t sub_1406e4f40(void);
int8_t sub_1406e4f90(void *a1, struct s_1406e4f90_1 *a2);
int8_t sub_1406e5020(void *a1);
void sub_1406e5090(struct s_1406e5090_0 *a1, uint32_t a2, uint8_t a3);
int32_t sub_1406e5380(struct s_1406e5380_0 *a1);

#ifdef __cplusplus
}
#endif
