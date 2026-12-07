#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_140008d70.h"
#define s_1427d5e00_0 s_140026960_0
#define s_1427d5e10_0 s_140026960_0
#define s_1427d5e30_0 s_140026960_0
#define s_1427d5e60_0 s_140026960_0
#define s_1427d5e70_0 s_140026960_0
#define s_1427d5e90_0 s_140026960_0
#define s_1427d5eb0_32 s_140003730_35
#define s_1427d5f30_0 s_140026960_0
#define s_1427d5f50_0 s_140026960_0
#define s_1427d5f60_0 s_140026960_0
#define s_1427d5f70_0 s_140026960_0
#define s_1427d5ff0_32 s_140001550_32
#define s_1427d5ff0_33 s_140001550_33

#define FD_SLOTS_class_1462f6bc0 FD_SLOTS_class_146209118 \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8; \
    fn_t vf9; \
    fn_t vf10; \
    fn_t vf11; \
    fn_t vf12; \
    fn_t vf13; \
    fn_t vf14; \
    fn_t vf15; \
    fn_t vf16; \
    fn_t vf17; \
    fn_t vf18; \
    fn_t vf19; \
    fn_t vf20; \
    fn_t vf21; \
    fn_t vf22; \
    fn_t vf23; \
    fn_t vf24;
struct class_1462f6bc0_vtbl { FD_SLOTS_class_1462f6bc0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1462f6bc0_vtbl) == 200, "");
#define FD_FIELDS_class_1462f6bc0 FD_FIELDS_class_146209118
struct class_1462f6bc0 { union { struct class_1462f6bc0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1462f6bc0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1462f6bc0) == 408, "");
struct s_1427d5e80_0 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1427d5e80_0) == 40, "");
struct s_1427d5ea0_0 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1427d5ea0_0) == 40, "");
struct s_1427d5eb0_0 {
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1427d5eb0_0) == 40, "");
struct s_1427d5f40_0 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1427d5f40_0) == 40, "");
struct s_1427d5f80_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1427d5f80_0) == 40, "");
struct s_1427d5f90_0 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1427d5f90_0) == 40, "");

struct class_1462f6bc0;
struct class_1462f6c90;
struct class_14659e650;
#define s_140864100_0 class_1462f1ef0
struct class_1462f1ef0;
struct s_140026960_0;
struct s_140026960_0;
struct s_140026960_0;
struct s_140026960_0;
struct s_140026960_0;
struct s_1427d5e80_0;
struct s_140026960_0;
struct s_1427d5ea0_0;
struct s_1427d5eb0_0;
struct s_140026960_0;
struct s_1427d5f40_0;
struct s_140026960_0;
struct s_140026960_0;
struct s_140026960_0;
struct s_1427d5f80_0;
struct s_1427d5f90_0;

extern const uint8_t g_1462f6bc0[];
extern uint32_t g_14691a248;
extern uint64_t g_14691a2b8;
extern uint32_t g_14691a2e8;
extern uint8_t g_1478af928[];
extern uint32_t g_1478af92c;
extern uint64_t g_1478af930;
extern uint32_t g_1478af938;

struct class_1462f6bc0 *sub_1427d5d30(struct class_1462f6bc0 *a1, uint32_t a2);
void *class_1462f6c90__vf2(uint64_t a1, void *a2);
uint64_t sub_1427d5e00(struct s_1427d5e00_0 *a1);
uint64_t sub_1427d5e10(struct s_1427d5e10_0 *a1);
uint64_t sub_1427d5e30(struct s_1427d5e30_0 *a1);
uint64_t sub_1427d5e60(struct s_1427d5e60_0 *a1);
uint64_t sub_1427d5e70(struct s_1427d5e70_0 *a1);
uint64_t sub_1427d5e80(struct s_1427d5e80_0 *a1);
uint64_t sub_1427d5e90(struct s_1427d5e90_0 *a1);
uint64_t sub_1427d5ea0(struct s_1427d5ea0_0 *a1);
__regs_t sub_1427d5eb0(struct s_1427d5eb0_0 *a1);
uint64_t sub_1427d5f30(struct s_1427d5f30_0 *a1);
uint64_t sub_1427d5f40(struct s_1427d5f40_0 *a1);
uint64_t sub_1427d5f50(struct s_1427d5f50_0 *a1);
uint64_t sub_1427d5f60(struct s_1427d5f60_0 *a1);
uint64_t sub_1427d5f70(struct s_1427d5f70_0 *a1);
uint64_t sub_1427d5f80(struct s_1427d5f80_0 *a1);
uint64_t sub_1427d5f90(struct s_1427d5f90_0 *a1);
uint64_t class_1462f6af0__vf14(void);
void sub_1427d5fb0(struct s_140864100_0 *a1);
void *sub_1427d5fc0(uint64_t a1, void *a2);
void sub_1427d5fe0(void *a1);
uint64_t sub_1427d5ff0(uint64_t a1, uint64_t a2);
void sub_1427d60b0(void);
void sub_1427d60f0(void *a1);
int8_t sub_1427d6100(uint64_t a1, void *a2);
struct class_14659e650 *class_1462f6bc0__vf24(void);
struct class_1462f6bc0 *sub_1427d6150(void);
void sub_1427d61a0(uint64_t a1, struct class_1462f6bc0 *a2);

#ifdef __cplusplus
}
#endif
