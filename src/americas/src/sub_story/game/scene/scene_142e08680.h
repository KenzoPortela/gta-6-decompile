#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/renderer/renderer_14040dae0.h"
#define s_142e092a0_0 s_1400016d0_33
#define s_142e094b0_0 s_140f99700_1
#define s_142e08d20_0 s_140050480_35
#define s_142e09070_32 s_141227e50_0
#define s_142e09120_32 s_141227e50_0
#define s_142e09750_1 s_140050480_36
#define s_142e09a00_32 s_1419a5780_33
#define s_142e09cb0_0 s_1400056a0_0
#define s_1419a5730_1 s_1400016d0_33
#define s_140f99700_1 s_1400bf480_34
#define s_1458e3c90_0 s_14001b020_1

#define FD_SLOTS_class_146384178 \
    fn_t vf0_deleting_dtor;
struct class_146384178_vtbl { FD_SLOTS_class_146384178 } __attribute__((packed));
_Static_assert(sizeof(struct class_146384178_vtbl) == 8, "");
#define FD_SLOTS_class_146385398 \
    fn_t vf0_deleting_dtor;
struct class_146385398_vtbl { FD_SLOTS_class_146385398 } __attribute__((packed));
_Static_assert(sizeof(struct class_146385398_vtbl) == 8, "");
#define FD_SLOTS_class_146385400 \
    fn_t vf0; \
    fn_t vf1__purecall; \
    fn_t vf2;
struct class_146385400_vtbl { FD_SLOTS_class_146385400 } __attribute__((packed));
_Static_assert(sizeof(struct class_146385400_vtbl) == 24, "");
#define FD_SLOTS_class_146385420 FD_SLOTS_class_146385400
struct class_146385420_vtbl { FD_SLOTS_class_146385420 } __attribute__((packed));
_Static_assert(sizeof(struct class_146385420_vtbl) == 24, "");
#define FD_SLOTS_class_146386f70 FD_SLOTS_class_146385400
struct class_146386f70_vtbl { FD_SLOTS_class_146386f70 } __attribute__((packed));
_Static_assert(sizeof(struct class_146386f70_vtbl) == 24, "");
#define FD_SLOTS_class_146386f90 FD_SLOTS_class_146385460
struct class_146386f90_vtbl { FD_SLOTS_class_146386f90 } __attribute__((packed));
_Static_assert(sizeof(struct class_146386f90_vtbl) == 24, "");
#define FD_FIELDS_class_146384178 \
    uint8_t _pad_0x8[8]; \
    uint64_t f0x10_64;
struct class_146384178 { union { struct class_146384178_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146384178 
#ifdef __cplusplus
struct class_146384178 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146384178) == 24, "");
#define FD_FIELDS_class_146385398 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x8[8]; \
            uint32_t f0x10_32; \
            uint32_t f0x14_32; \
            uint64_t f0x18_64;  \
            uint64_t f0x20_64; \
            uint8_t _pad_0x28[600]; \
            uint32_t f0x280_32; \
            uint32_t f0x284_32; \
            uint64_t f0x288_64;  \
            uint8_t _pad_0x290[512]; \
            uint32_t f0x490_32; \
            uint32_t f0x494_32; \
            uint8_t _pad_0x498[8]; \
            uint64_t f0x4a0_64;  \
            uint8_t _pad_0x4a8[9608]; \
            uint32_t f0x2a30_32; \
            uint8_t _pad_0x2a34[1180]; \
            uint64_t f0x2ed0_64;  \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[10792]; \
            uint64_t f0x2a30_64; \
        }; \
    };
struct class_146385398 { union { struct class_146385398_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146385398 
#ifdef __cplusplus
struct class_146385398 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146385398) == 11992, "");
#define FD_FIELDS_class_146385400 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint32_t f0xc_32; \
        }; \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64; \
        }; \
    };
struct class_146385400 { union { struct class_146385400_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146385400 
#ifdef __cplusplus
struct class_146385400 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146385400) == 16, "");
#define FD_FIELDS_class_146385420 FD_FIELDS_class_146385400 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x10_32; \
            uint32_t f0x14_32; \
        }; \
        struct __attribute__((packed)) { \
            uint64_t f0x10_64; \
        }; \
    };
struct class_146385420 { union { struct class_146385420_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146385420 
#ifdef __cplusplus
struct class_146385420 * ctor(); struct class_1466b1110 * vf1(struct s_140050480_36 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146385420) == 24, "");
#define FD_FIELDS_class_146386f70 FD_FIELDS_class_146385400
struct class_146386f70 { union { struct class_146386f70_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146386f70 
#ifdef __cplusplus
struct class_1466b19f0 * vf1(struct s_140050480_36 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146386f70) == 16, "");
#define FD_FIELDS_class_146386f90 FD_FIELDS_class_146385460 \
    uint8_t _pad_0x69[7];
struct class_146386f90 { union { struct class_146386f90_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146386f90 
#ifdef __cplusplus
struct class_146385f40 * vf1(void *a2, struct s_140050480_35 *a3, uint16_t a4, uint16_t a5); struct class_146386f90 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146386f90) == 112, "");
struct s_142e08780_32 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[144];
            uint64_t f0x90_64;
            uint8_t _pad_0x98[24];
            uint64_t f0xb0_64;
            uint8_t _pad_0xb8[1800];
            uint64_t f0x7c0_64;
            uint8_t _pad_0x7c8[5384];
            uint64_t f0x1cd0_64;
            uint8_t _pad_0x1cd8[21516];
            uint64_t f0x70e4_64;
            uint8_t _pad_0x70ec[600];
            uint64_t f0x7344_64;
            uint8_t _pad_0x734c[400];
            uint64_t f0x74dc_64;
            uint8_t _pad_0x74e4[32];
            uint64_t f0x7504_64;
            uint8_t _pad_0x750c[1220];
            uint64_t f0x79d0_64;
            uint8_t _pad_0x79d8[40];
            uint64_t f0x7a00_64;
            uint8_t _pad_0x7a08[2];
            uint16_t f0x7a0a_16;
            uint8_t _pad_0x7a0c[4];
            uint64_t f0x7a10_64;
            uint8_t _pad_0x7a18[2];
            uint16_t f0x7a1a_16;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[180];
            uint32_t f0xb4_32;
            uint8_t _pad1_0xb8[1804];
            uint32_t f0x7c4_32;
            uint8_t _pad1_0x7c8[5388];
            uint32_t f0x1cd4_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_142e08780_32) == 31260, "");
#define s_142e09750_32 class_146628a10

struct class_146385398;
struct class_146385420;
struct class_146385440;
struct class_146385480;
struct class_1463854a0;
struct class_146386f50;
struct class_146386f70;
struct class_146386f90;
struct class_14659e650;
struct class_1466b19f0;
struct s_14040d250_0;
struct s_1400016d0_33;
struct s_140050480_35;
struct s_1400016d0_33;
struct s_1400bf480_34;
struct s_140050480_36;
struct s_1400056a0_0;
struct s_14001b020_1;

extern const uint8_t g_146385398[];
extern const uint8_t g_146386f50[];
extern const uint8_t g_146386f70[];
extern const uint8_t g_146386f90[];
extern uint64_t g_146a379d8;
extern uint64_t g_146a37d78;
extern uint64_t g_146a381d0;
extern uint64_t g_147c36600;
extern uint32_t g_147c36684;
extern uint8_t g_147c367bc[];
extern uint8_t g_147c36eb0[];
extern uint8_t g_147c383c0[];
extern uint32_t g_147c749e4;
extern uint8_t g_147c749f0[];
extern uint8_t g_147c74a28[];
extern uint32_t g_147c7def4;
extern uint8_t g_147c7df00[];
extern uint8_t g_147c7df38[];
extern uint8_t g_14a01e7c8[];
extern uint64_t g_14a020eb0;
extern uint32_t g_14a02422c;
extern uint64_t g_14a1efc60;
extern uint8_t g_14a4a2a10[];
extern uint64_t g_14a4a2ee0;
extern uint64_t g_14a4a33b0;
extern uint64_t g_14a4a3880;
extern uint64_t g_14a4a3d50;
extern uint64_t g_14a4a4220;
extern uint64_t g_14a4a46f0;
extern uint64_t g_14a4a4a28;
extern uint64_t g_14a4a4d60;
extern uint64_t g_14a4a5098;
extern uint64_t g_14a4a53d0;
extern uint64_t g_14a4a5708;
extern uint8_t g_14a4a5a40[];
extern uint8_t g_14a4a5a50[];
extern uint64_t g_14a4a7810;
extern uint64_t g_14a4a7878;
extern uint64_t g_14a4a78e0;
extern uint64_t g_14a4a7948;
extern uint64_t g_14a4a79b0;

void sub_142e08680(void);
void sub_142e08690(void);
void sub_142e08720(void);
void sub_142e08730(void);
void sub_142e08770(void);
void sub_142e08780(void);
uint64_t sub_142e08c90(void);
void sub_142e08ca0(void);
int32_t sub_142e08cb0(void);
void sub_142e08d00(void);
int32_t sub_142e08d20(struct s_142e08d20_0 *a1);
void sub_142e08df0(void);
void sub_142e08e10(void);
void sub_142e08e30(void);
void sub_142e08e50(void);
void sub_142e08e70(void);
void sub_142e08e90(void);
void sub_142e08eb0(void);
void sub_142e08ed0(void);
void sub_142e08ee0(void);
void sub_142e08ef0(void);
int32_t sub_142e08f10(void);
int32_t sub_142e08f30(void);
void sub_142e08f50(void);
uint64_t sub_142e09060(void);
uint64_t sub_142e09070(void);
uint64_t sub_142e09120(void);
uint64_t sub_142e091d0(void);
uint64_t sub_142e091e0(void);
uint64_t sub_142e091f0(void);
uint64_t sub_142e09200(void);
void sub_142e09210(void);
uint64_t sub_142e09220(void);
void sub_142e09230(void);
void sub_142e09240(void);
void sub_142e09250(void);
void sub_142e09260(void);
void sub_142e09270(void);
void sub_142e09280(void);
uint64_t sub_142e092a0(struct s_142e092a0_0 *a1);
void sub_142e09400(void);
uint64_t sub_142e09420(struct s_1419a5730_1 *a1, void *a2);
void sub_142e09450(void);
void sub_142e09470(void);
void sub_142e09490(void);
void sub_142e094b0(struct s_142e094b0_0 *a1);
void sub_142e09550(void);
struct class_1463854a0 *sub_142e09570(void);
uint128_t class_1463854c0__vf9(uint64_t a1, void *a2, void *a3);
struct class_14659e650 *class_146385460__vf2(void);
struct class_146386f90 *sub_142e095e0(void);
struct class_146385480 *sub_142e09620(void);
struct class_14659e650 *sub_142e09650(void);
struct s_1458e3c90_0 *sub_142e09660(void);
void sub_142e09690(uint64_t a1, struct s_1458e3c90_0 *a2);
struct class_146385440 *sub_142e096a0(void);
struct class_14659e650 *class_146385400__vf2(void);
struct class_146385420 *sub_142e096e0(void);
struct class_146386f70 *sub_142e09710(void);
struct class_146386f50 *sub_142e09950(void);
uint128_t sub_142e09990(uint128_t a1);
void sub_142e099f0(struct s_14040d250_0 *a1);
void sub_142e09cb0(struct s_142e09cb0_0 *a1);

#ifdef __cplusplus
}
#endif
