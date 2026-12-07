#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_1400093e0.h"
#define s_143ebb8b0_0 s_1402695d0_0
#define s_143ebbc40_0 s_1402695d0_0
#define s_143ebbd90_0 s_1402695d0_0
#define s_143ebc5e0_0 s_1402695d0_0
#define s_143ebb9e0_0 s_141ce5350_0
#define s_143ebaeb0_34 s_140014c60_34
#define s_143ebaeb0_36 s_140014c60_34
#define s_143ebaeb0_37 s_140001830_35
#define s_143ebafe0_34 s_140014c60_34
#define s_143ebafe0_36 s_140014c60_34
#define s_143ebafe0_37 s_140001830_35
#define s_143ebb330_0 s_141cd3350_0
#define s_143ebb640_34 s_140001830_35
#define s_143ebb640_35 s_140150ab0_32
#define s_143ebb640_36 s_140150ab0_32
#define s_143ebb640_37 s_140014c60_34
#define s_143ebb640_41 s_140001830_35
#define s_143ebb640_42 s_140150ab0_32
#define s_143ebb640_43 s_140150ab0_32
#define s_143ebb640_44 s_140014c60_34
#define s_143ebb9e0_33 s_140001830_35
#define s_143ebb9e0_35 s_140001830_35
#define s_143ebb9e0_36 s_140001830_35
#define s_143ebb9e0_37 s_140014c60_34
#define s_143ebb9e0_38 s_140014c60_34
#define s_143ebb9e0_40 s_140001830_35
#define s_143ebb9e0_41 s_140014c60_34
#define s_143ebb9e0_42 s_140014c60_34
#define s_143ebb9e0_43 s_140001830_35
#define s_143ebb9e0_44 s_140014c60_34
#define s_143ebc730_1 s_143ebbc40_32
#define s_143ebcb80_1 s_143ebbc40_32
#define s_143ebcc00_0 s_143ebbc40_32
#define s_143ebccc0_1 s_143ebbc40_32
#define s_143ebbe60_32 s_140003fc0_36
#define s_143ebbe60_33 s_140003fc0_36
#define s_143ebbe60_34 s_140003fc0_36
#define s_143ebbe60_35 s_140003fc0_36
#define s_145902a30_0 s_1402695d0_0

#define FD_SLOTS_class_14655d530 \
    fn_t vf0_deleting_dtor;
struct class_14655d530_vtbl { FD_SLOTS_class_14655d530 } __attribute__((packed));
_Static_assert(sizeof(struct class_14655d530_vtbl) == 8, "");
#define FD_SLOTS_class_14655da40 \
    fn_t vf0_deleting_dtor;
struct class_14655da40_vtbl { FD_SLOTS_class_14655da40 } __attribute__((packed));
_Static_assert(sizeof(struct class_14655da40_vtbl) == 8, "");
#define FD_SLOTS_class_14655da50 FD_SLOTS_class_1461ae0e0
struct class_14655da50_vtbl { FD_SLOTS_class_14655da50 } __attribute__((packed));
_Static_assert(sizeof(struct class_14655da50_vtbl) == 24, "");
#define FD_FIELDS_class_14655d530 \
    uint8_t _pad_0x8[4672]; \
    uint64_t f0x1248_64; \
    uint8_t _pad_0x1250[2]; \
    uint16_t f0x1252_16; \
    uint8_t _pad_0x1254[4]; \
    uint64_t f0x1258_64; \
    uint8_t _pad_0x1260[2]; \
    uint16_t f0x1262_16; \
    uint8_t _pad_0x1264[20]; \
    uint64_t f0x1278_64;  \
    uint64_t f0x1280_64;  \
    uint64_t f0x1288_64;  \
    uint8_t _pad_0x1290[16]; \
    uint64_t f0x12a0_64;  \
    uint64_t f0x12a8_64;  \
    uint64_t f0x12b0_64;
struct class_14655d530 { union { struct class_14655d530_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14655d530 
#ifdef __cplusplus
struct class_14655d530 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14655d530) == 4792, "");
#define FD_FIELDS_class_14655da40
struct class_14655da40 { union { struct class_14655da40_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14655da40 
#ifdef __cplusplus
struct class_14655da40 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14655da40) == 8, "");
#define FD_FIELDS_class_14655da50 FD_FIELDS_class_1461ae0e0
struct class_14655da50 { union { struct class_14655da50_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14655da50 
#ifdef __cplusplus
struct class_14655da50 * deleting_dtor(uint32_t a2); uint64_t vf1(struct s_140268fb0_1 *a2, uint8_t a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14655da50) == 212, "");
struct s_143ebadc0_32 {
    uint8_t _pad_0x0[280];
    uint64_t f0x118_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143ebadc0_32) == 288, "");
struct s_143ebaeb0_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143ebaeb0_32) == 32, "");
struct s_143ebaeb0_33 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[8];
    uint8_t f0x28_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143ebaeb0_33) == 41, "");
struct s_143ebaeb0_35 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143ebaeb0_35) == 24, "");
struct s_143ebafe0_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143ebafe0_32) == 32, "");
struct s_143ebafe0_33 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[8];
    uint8_t f0x28_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143ebafe0_33) == 41, "");
struct s_143ebafe0_35 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143ebafe0_35) == 24, "");
struct s_143ebb640_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143ebb640_32) == 32, "");
struct s_143ebb640_33 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[8];
    uint8_t f0x28_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143ebb640_33) == 41, "");
struct s_143ebb640_38 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143ebb640_38) == 24, "");
struct s_143ebb640_39 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143ebb640_39) == 32, "");
struct s_143ebb640_40 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[8];
    uint8_t f0x28_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143ebb640_40) == 41, "");
struct s_143ebb640_45 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143ebb640_45) == 24, "");
struct s_143ebb9e0_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[8];
    uint8_t f0x28_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143ebb9e0_32) == 41, "");
struct s_143ebb9e0_34 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[8];
    uint8_t f0x28_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143ebb9e0_34) == 41, "");
struct s_143ebb9e0_39 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143ebb9e0_39) == 24, "");
struct s_143ebbc40_32 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[4];
            uint64_t f0x8_64;
            uint64_t f0x10_64;
            uint64_t f0x18_64;
            uint8_t f0x20_8;
            uint8_t f0x21_8;
            uint8_t f0x22_8;
            uint8_t _pad_0x23[1];
            uint8_t f0x24_8;
            uint8_t _pad_0x25[3];
            uint32_t f0x28_32;
            uint8_t f0x2c_8;
            uint8_t _pad_0x2d[3];
            uint32_t f0x30_32;
            uint8_t _pad_0x34[68];
            uint64_t f0x78_64;
            uint64_t f0x80_64;
            uint32_t f0x88_32;
            uint8_t _pad_0x8c[4];
            uint64_t f0x90_64;
            uint8_t f0x98_8;
            uint8_t f0x99_8;
            uint8_t f0x9a_8;
            uint8_t f0x9b_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[32];
            uint32_t f0x20_32;
            uint32_t f0x24_32;
            uint8_t _pad1_0x28[114];
            uint16_t f0x9a_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_143ebbc40_32) == 156, "");
struct s_143ebbd90_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[20];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[8];
    uint32_t f0x28_32;
    uint8_t f0x2c_8;
    uint8_t _pad_0x2d[109];
    uint8_t f0x9a_8;
    uint8_t f0x9b_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143ebbd90_32) == 156, "");
struct s_143ebbd90_33 {
    uint8_t _pad_0x0[664];
    uint64_t f0x298_64;
    uint8_t _pad_0x2a0[7];
    uint8_t f0x2a7_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143ebbd90_33) == 680, "");
struct s_143ebbe60_0 {
    uint8_t _pad_0x0[4608];
    uint32_t f0x1200_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143ebbe60_0) == 4612, "");
#define s_143ebc730_32 class_14655d540
#define s_143ebcc00_32 class_14655d540
#define s_143ebccc0_32 class_14655d540
#define s_143ebbc40_33 class_14655d770
#define s_143ebc6c0_0 class_14655d770
#define s_143ebcb80_32 class_14655d770

struct class_14655d4c0;
struct class_14655d530;
struct class_14655da40;
struct class_14655da50;
struct s_141cd3350_0;
struct s_1402695d0_0;
struct s_141ce5350_0;
struct s_1402695d0_0;
struct s_1402695d0_0;
struct s_143ebbe60_0;
struct s_1402695d0_0;
#define s_143ebc6c0_0 class_14655d770
struct class_14655d770;
struct s_143ebbc40_32;
struct s_143ebbc40_32;
struct s_143ebbc40_32;
struct s_143ebbc40_32;
struct s_1402695d0_0;

extern const uint8_t g_14655d530[];
extern uint64_t g_1498f8560;
extern uint8_t g_1498f85f8[];
extern uint64_t g_1498f8600;
extern uint8_t g_1498f8658[];
extern uint64_t g_1498f8660;
extern uint32_t g_1498f86d4;
extern uint8_t g_1498f9de8[];
extern uint8_t g_1498f9e90[];
extern uint8_t g_1498f9fe0[];
extern uint8_t g_149a623a0[];

uint64_t sub_143ebadb0(void);
uint64_t sub_143ebadc0(void);
uint64_t sub_143ebae20(void);
void sub_143ebaeb0(void);
void sub_143ebafa0(void);
void sub_143ebafe0(void);
uint64_t sub_143ebb0d0(void);
uint64_t sub_143ebb110(void);
uint64_t sub_143ebb150(void);
uint64_t sub_143ebb190(void);
uint64_t sub_143ebb1d0(void);
uint64_t sub_143ebb210(void);
uint64_t sub_143ebb250(void);
uint64_t sub_143ebb290(void);
uint64_t sub_143ebb2d0(void);
uint64_t sub_143ebb2e0(void);
uint64_t sub_143ebb2f0(void);
uint64_t sub_143ebb300(void);
void sub_143ebb310(void);
int8_t sub_143ebb320(void);
struct s_143ebb330_0 *sub_143ebb330(struct s_143ebb330_0 *a1, uint32_t a2);
uint64_t sub_143ebb370(void);
uint64_t sub_143ebb380(void);
uint64_t sub_143ebb390(void);
uint64_t sub_143ebb3a0(void);
uint64_t sub_143ebb3b0(void);
uint64_t sub_143ebb3c0(void);
uint64_t sub_143ebb3d0(void);
uint64_t sub_143ebb410(void);
void sub_143ebb580(void);
uint64_t sub_143ebb590(uint64_t a1, uint64_t a2);
uint64_t sub_143ebb5c0(uint64_t a1, uint64_t a2);
uint64_t sub_143ebb5f0(uint64_t a1, uint64_t a2);
uint64_t sub_143ebb620(void);
void sub_143ebb8b0(struct s_143ebb8b0_0 *a1);
void sub_143ebb9e0(struct s_143ebb9e0_0 *a1);
void sub_143ebbbf0(void);
uint64_t sub_143ebbc40(struct s_143ebbc40_0 *a1, uint32_t a2, uint8_t a3);
uint64_t sub_143ebbd90(struct s_143ebbd90_0 *a1, uint32_t a2);
int32_t sub_143ebbe60(struct s_143ebbe60_0 *a1, uint64_t a2, uint32_t a3);
void sub_143ebc5e0(struct s_143ebc5e0_0 *a1);
int32_t class_14655da30__vf1(void);
int32_t class_14655d4c0__vf1(void);
uint64_t sub_143ebc6c0(struct s_143ebc6c0_0 *a1);
void sub_143ebc730(struct s_145902a30_0 *a1, struct s_143ebc730_1 *a2, uint32_t a3);
void sub_143ebcb80(struct s_145902a30_0 *a1, struct s_143ebcb80_1 *a2);
void sub_143ebcc00(struct s_143ebcc00_0 *a1, uint32_t a2);
void sub_143ebccc0(struct s_145902a30_0 *a1, struct s_143ebccc0_1 *a2);
int32_t sub_143ebce80(uint64_t a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
