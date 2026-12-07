#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144ec4e40_32 s_140001550_32
#define s_144ec4e40_33 s_140003a10_33
#define s_144ec4e40_34 s_14011b010_33
#define s_144ec4e40_35 s_140003a10_33
#define s_144ec4e40_36 s_140003a10_33
#define s_144ec4e40_37 s_140003a10_33
#define s_144ec4f80_0 s_140038110_0
#define s_144ec4fd0_32 s_140001550_32
#define s_144ec4fd0_33 s_140003a10_33
#define s_144ec4fd0_34 s_14011b010_33
#define s_144ec4fd0_35 s_140003a10_33
#define s_144ec4fd0_36 s_140003a10_33
#define s_144ec4fd0_37 s_140003a10_33
#define s_144ec51a0_32 s_140001550_32
#define s_144ec51a0_33 s_140003a10_33
#define s_144ec51a0_34 s_14011b010_33
#define s_144ec51a0_35 s_140003a10_33
#define s_144ec51a0_36 s_140003a10_33
#define s_144ec51a0_37 s_140003a10_33
#define s_144ec5620_32 s_140001550_32
#define s_144ec5620_33 s_140003a10_33
#define s_144ec5620_34 s_14011b010_33
#define s_144ec5620_35 s_140003a10_33
#define s_144ec5620_36 s_140003a10_33
#define s_144ec5730_32 s_140001550_32
#define s_144ec5730_33 s_140003a10_33
#define s_144ec5730_34 s_14011b010_33
#define s_144ec5730_35 s_140003a10_33
#define s_144ec5730_36 s_140003a10_33
#define s_144ec5730_37 s_140003a10_33
#define s_144ec5860_32 s_140001550_32
#define s_144ec5860_33 s_140003a10_33
#define s_144ec5860_34 s_14011b010_33
#define s_144ec5860_35 s_140003a10_33
#define s_144ec5860_36 s_140003a10_33
#define s_144ec5860_37 s_140003a10_33
#define s_144ec5bb0_2 s_140005a50_0
#define s_144ec5e20_33 s_1401ccf30_0
#define s_144ec5e20_34 s_1400095e0_35

struct s_144ec4dc0_0 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint64_t f0x40_64;
    uint64_t f0x48_64;
    uint8_t _pad_0x50[16];
    uint32_t f0x60_32;
    uint32_t f0x64_32;
    uint32_t f0x68_32;
    uint32_t f0x6c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144ec4dc0_0) == 112, "");
struct s_144ec5e20_32 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144ec5e20_32) == 72, "");
#define s_144ec5a70_1 class_1461e0350
#define s_144ec5bb0_1 class_1461e0350
#define s_144ec5390_32 class_1461ecda0
#define s_144ec59e0_32 class_1461ecda0
#define s_144ec5a70_0 class_1461ecda0
#define s_144ec5bb0_0 class_1461ecda0
#define s_144ec5e20_0 class_1465f6fa0

struct class_1461e0340;
struct class_1461e0350;
struct class_1461e0360;
struct class_1461e0498;
struct class_1461ecda0;
struct class_1465f6d80;
struct class_1465f6fa0;
struct class_1465f6fb0;
#define s_14006dc20_0 class_1461e0350
struct class_1461e0350;
struct s_14006dc20_1;
struct s_144ec4dc0_0;
struct s_140038110_0;
#define s_144ec5a70_0 class_1461ecda0
struct class_1461ecda0;
#define s_144ec5a70_1 class_1461e0350
struct class_1461e0350;
#define s_144ec5bb0_0 class_1461ecda0
struct class_1461ecda0;
#define s_144ec5bb0_1 class_1461e0350
struct class_1461e0350;
struct s_140005a50_0;

extern const uint8_t g_1461e0340[];
extern const uint8_t g_1461e0350[];
extern const uint8_t g_1465f6d80[];
extern const uint8_t g_1465f6fa0[];

struct s_144ec4dc0_0 *sub_144ec4dc0(struct s_144ec4dc0_0 *a1);
void sub_144ec4e40(void *a1);
struct s_144ec4f80_0 *sub_144ec4f80(struct s_144ec4f80_0 *a1, void *a2);
void sub_144ec4fd0(void *a1);
void sub_144ec5100(struct class_1465f6d80 *a1, void *a2);
void sub_144ec51a0(void *a1);
int32_t sub_144ec54f0(struct s_14006dc20_0 *a1, struct s_14006dc20_1 *a2);
int8_t sub_144ec5500(uint32_t a1);
void sub_144ec5620(void *a1);
void sub_144ec5700(void *a1, void *a2);
void sub_144ec5730(void *a1);
void sub_144ec5860(void *a1);
void sub_144ec5a70(struct s_144ec5a70_0 *a1, struct s_144ec5a70_1 *a2, uint32_t a3, uint32_t a4);
void sub_144ec5bb0(struct s_144ec5bb0_0 *a1, struct s_144ec5bb0_1 *a2, struct s_144ec5bb0_2 *a3);

#ifdef __cplusplus
}
#endif
