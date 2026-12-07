#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/scene/scene_14238b630.h"
#define s_14238c710_3 s_1403873b0_32
#define s_14238b8f0_1 s_140001830_35
#define s_14238bb60_34 s_140001830_35
#define s_14238bb60_35 s_140150ab0_32
#define s_14238bb60_36 s_140150ab0_32
#define s_14238bb60_37 s_140014c60_34
#define s_14238be70_33 s_140001830_35
#define s_14238be70_36 s_140014c60_34
#define s_14238be70_38 s_140014c60_34
#define s_14238be70_39 s_140001830_35
#define s_14238bf60_34 s_140001830_35
#define s_14238bf60_35 s_140150ab0_32
#define s_14238bf60_36 s_140150ab0_32
#define s_14238bf60_37 s_140014c60_34
#define s_14238c290_32 s_140001140_32
#define s_14238c390_0 s_1402af490_44
#define s_14238c4e0_32 s_140384c90_32
#define s_14238c7a0_0 s_14000b830_32
#define s_14238c7a0_2 s_140c3fa10_1
#define s_140388560_3 s_1403873b0_32
#define s_144fd9d80_16 s_1401ebae0_34

#define FD_SLOTS_class_1461c28e8 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_1461c28e8_vtbl { FD_SLOTS_class_1461c28e8 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461c28e8_vtbl) == 32, "");
#define FD_SLOTS_class_1461cb9b0 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_1461cb9b0_vtbl { FD_SLOTS_class_1461cb9b0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461cb9b0_vtbl) == 32, "");
#define FD_SLOTS_class_1461cb9d0 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_1461cb9d0_vtbl { FD_SLOTS_class_1461cb9d0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461cb9d0_vtbl) == 32, "");
#define FD_SLOTS_class_1461cb9f0 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_1461cb9f0_vtbl { FD_SLOTS_class_1461cb9f0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461cb9f0_vtbl) == 32, "");
#define FD_SLOTS_class_1461cba10 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8;
struct class_1461cba10_vtbl { FD_SLOTS_class_1461cba10 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461cba10_vtbl) == 72, "");
#define FD_FIELDS_class_1461c28e8 \
    uint8_t _pad_0x8[8]; \
    uint64_t f0x10_64; \
    uint8_t _pad_0x18[32]; \
    uint32_t f0x38_32; \
    uint16_t f0x3c_16; \
    uint8_t f0x3e_8; \
    uint8_t _pad_0x3f[17]; \
    uint64_t f0x50_64; \
    uint8_t _pad_0x58[4]; \
    uint64_t f0x5c_64; \
    uint16_t f0x64_16; \
    uint8_t _pad_0x66[1]; \
    uint8_t f0x67_8; \
    uint8_t _pad_0x68[1]; \
    uint16_t f0x69_16; \
    uint8_t _pad_0x6b[1]; \
    uint32_t f0x6c_32; \
    uint8_t f0x70_8; \
    uint8_t _pad_0x71[7];
struct class_1461c28e8 { union { struct class_1461c28e8_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461c28e8 
#ifdef __cplusplus
struct class_1461c28e8 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461c28e8) == 120, "");
#define FD_FIELDS_class_1461cb9b0 FD_FIELDS_class_1461c22c0 \
    uint32_t f0x60_32; \
    uint32_t f0x64_32; \
    uint64_t f0x68_64; \
    uint8_t _pad_0x70[56]; \
    uint8_t f0xa8_8; \
    uint8_t _pad_0xa9[7];
struct class_1461cb9b0 { union { struct class_1461cb9b0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461cb9b0 
#ifdef __cplusplus
struct class_1461cb9b0 * deleting_dtor(uint32_t a2); void vf1();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461cb9b0) == 176, "");
#define FD_FIELDS_class_1461cb9d0 FD_FIELDS_class_1461c22c0
struct class_1461cb9d0 { union { struct class_1461cb9d0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461cb9d0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461cb9d0) == 96, "");
#define FD_FIELDS_class_1461cb9f0 FD_FIELDS_class_1461c22c0
struct class_1461cb9f0 { union { struct class_1461cb9f0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461cb9f0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461cb9f0) == 96, "");
#define FD_FIELDS_class_1461cba10 \
    uint32_t f0x8_32; \
    uint32_t f0xc_32; \
    uint32_t f0x10_32; \
    uint16_t f0x14_16;
struct class_1461cba10 { union { struct class_1461cba10_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461cba10 
#ifdef __cplusplus
void vf8(struct s_14238c350_1 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461cba10) == 22, "");
struct s_14238bb60_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14238bb60_32) == 32, "");
struct s_14238bb60_33 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[8];
    uint8_t f0x28_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14238bb60_33) == 41, "");
struct s_14238bb60_38 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14238bb60_38) == 24, "");
struct s_14238be70_0 {
    uint8_t _pad_0x0[832];
    uint64_t f0x340_64;
    uint64_t f0x348_64;
    uint64_t f0x350_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14238be70_0) == 856, "");
struct s_14238be70_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[8];
    uint8_t f0x28_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14238be70_32) == 41, "");
struct s_14238be70_34 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14238be70_34) == 24, "");
struct s_14238be70_35 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14238be70_35) == 32, "");
struct s_14238be70_37 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14238be70_37) == 24, "");
struct s_14238bf60_0 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[96];
    uint64_t f0x90_64;
    uint64_t f0x98_64;
    uint64_t f0xa0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14238bf60_0) == 168, "");
struct s_14238bf60_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14238bf60_32) == 32, "");
struct s_14238bf60_33 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[8];
    uint8_t f0x28_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14238bf60_33) == 41, "");
struct s_14238bf60_38 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14238bf60_38) == 24, "");
struct s_14238c350_1 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint16_t f0x14_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14238c350_1) == 22, "");
#define s_14238c290_0 class_1461c1e68
#define s_14238c3c0_0 class_1461c1e68
#define s_14238c520_1 class_1465fb480

struct class_1461c1e68;
struct class_1461c22c0;
struct class_1461c23f8;
struct class_1461c25e0;
struct class_1461c28e8;
struct class_1461c2910;
struct class_1461cb980;
struct class_1461cb9b0;
struct class_1461cb9d0;
struct class_1461cb9f0;
struct class_1461cba10;
struct class_14659e650;
struct s_1403873b0_32;
struct s_140787a70_0;
struct s_140001830_35;
struct s_14238be70_0;
struct s_14238bf60_0;
#define s_14238c290_0 class_1461c1e68
struct class_1461c1e68;
struct s_14238c350_1;
struct s_1402af490_44;
#define s_14238c3c0_0 class_1461c1e68
struct class_1461c1e68;
#define s_14238c520_1 class_1465fb480
struct class_1465fb480;
struct s_1403873b0_32;
struct s_14000b830_32;
struct s_140c3fa10_1;
struct s_1401ebae0_34;

extern const uint8_t g_1461cb980[];
extern const uint8_t g_1461cb9b0[];
extern const uint8_t g_1461cb9d0[];
extern const uint8_t g_1461cb9f0[];
extern const uint8_t g_1461cba10[];
extern const uint8_t g_1461ce188[];
extern uint64_t g_146875130;
extern uint64_t g_146875cd0;
extern uint64_t g_146875ec8;
extern uint64_t g_146875fb8;
extern uint64_t g_146875fe0;
extern uint64_t g_146876070;
extern uint64_t g_1468764a8;
extern uint64_t g_146876500;
extern uint64_t g_146876a20;
extern uint8_t g_146886698[];
extern uint8_t g_146886704[];
extern uint8_t g_146886710[];
extern uint8_t g_14688671c[];
extern uint8_t g_146886720[];
extern uint8_t g_14688674c[];
extern uint8_t g_146886754[];
extern uint8_t g_14688675c[];
extern uint8_t g_146886760[];
extern uint8_t g_146886764[];
extern uint8_t g_14688676c[];
extern uint8_t g_146886770[];
extern uint8_t g_146886774[];
extern uint8_t g_1468867a8[];
extern uint8_t g_1468867c0[];
extern uint8_t g_1468867cc[];
extern uint8_t g_1468867d0[];
extern uint8_t g_149e24ba0[];
extern uint64_t g_149e24ba8;
extern uint64_t g_149e24bb0;
extern uint64_t g_149e24bb8;

struct class_14659e650 *class_1461c22c0__vf3(void);
uint64_t sub_14238b780(uint64_t a1, uint32_t a2);
uint64_t sub_14238b7a0(uint64_t a1, uint32_t a2);
uint64_t sub_14238b7c0(uint64_t a1, uint32_t a2);
uint64_t sub_14238b7e0(uint64_t a1, uint32_t a2);
struct class_14659e650 *class_1461c28e8__vf0(void);
struct class_1461c28e8 *sub_14238b8b0(void);
void sub_14238b8e0(uint64_t a1, struct class_1461c28e8 *a2);
void sub_14238b8f0(uint64_t a1, struct s_14238b8f0_1 *a2);
uint64_t sub_14238b900(uint64_t a1, uint32_t a2);
uint64_t sub_14238b920(uint64_t a1, uint32_t a2);
uint64_t sub_14238b940(uint64_t a1, uint32_t a2);
uint64_t sub_14238b960(uint64_t a1, uint32_t a2);
struct class_14659e650 *class_1461cb9f0__vf3(void);
struct class_1461cb9f0 *sub_14238b990(void);
void sub_14238b9d0(uint64_t a1, struct class_1461cb9f0 *a2);
uint64_t sub_14238ba00(uint64_t a1, struct class_1461c22c0 *a2);
struct class_14659e650 *class_1461c25e0__vf4(void);
struct class_1461c25e0 *sub_14238ba30(void);
void sub_14238ba60(uint64_t a1, struct class_1461c25e0 *a2);
uint64_t sub_14238ba70(uint64_t a1, struct class_1461cb980 *a2);
uint64_t sub_14238ba80(uint64_t a1, uint32_t a2);
uint64_t sub_14238baa0(uint64_t a1, uint32_t a2);
uint64_t sub_14238bac0(uint64_t a1, uint32_t a2);
uint64_t sub_14238bae0(uint64_t a1, uint32_t a2);
uint64_t sub_14238bb00(uint64_t a1, uint32_t a2);
uint64_t sub_14238bb20(uint64_t a1, uint32_t a2);
uint64_t sub_14238bb40(uint64_t a1, uint32_t a2);
void sub_14238be70(struct s_14238be70_0 *a1);
void sub_14238bf60(struct s_14238bf60_0 *a1);
struct class_14659e650 *class_1461cb980__vf4(void);
struct class_14659e650 *class_1461c1e68__vf1(void);
uint64_t sub_14238c1e0(uint64_t a1, uint32_t a2);
struct class_14659e650 *class_1461c23f8__vf0(void);
uint64_t sub_14238c210(uint64_t a1, uint32_t a2);
void sub_14238c290(struct s_14238c290_0 *a1);
void sub_14238c2e0(void *a1);
int32_t sub_14238c320(void *a1, uint64_t a2, uint32_t a3);
int32_t sub_14238c330(void *a1, uint32_t a2);
void sub_14238c390(struct s_14238c390_0 *a1, uint8_t a2, void *a3);
int32_t sub_14238c3c0(struct s_14238c3c0_0 *a1);
int8_t sub_14238c440(uint8_t a1);
int8_t sub_14238c460(void *a1, struct s_140787a70_0 *a2, struct s_140388560_3 *a3);
int32_t sub_14238c4e0(uint32_t a1);
void sub_14238c520(void *a1, struct s_14238c520_1 *a2);
void sub_14238c710(void *a1, void *a2, struct s_140787a70_0 *a3, struct s_14238c710_3 *a4, uint64_t a5);
void sub_14238c7a0(struct s_14238c7a0_0 *a1, uint32_t a2, struct s_14238c7a0_2 *a3);
struct class_14659e650 *class_1461cb9d0__vf3(void);
struct class_14659e650 *class_1461cb9b0__vf3(void);
struct class_1461c23f8 *sub_14238c990(void);
void sub_14238c9c0(uint64_t a1, struct class_1461c23f8 *a2);
void sub_14238c9d0(uint64_t a1, void *a2);
struct class_1461cb9d0 *sub_14238ca00(void);
void sub_14238ca40(uint64_t a1, struct class_1461cb9d0 *a2);
struct class_1461cb980 *sub_14238ca70(void);
void sub_14238caa0(uint64_t a1, struct class_1461cb980 *a2);

#ifdef __cplusplus
}
#endif
