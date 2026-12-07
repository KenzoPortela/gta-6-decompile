#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141705aa0_33 s_1400016d0_33
#define s_141705aa0_38 s_1400016d0_33
#define s_141706000_1 s_1400016d0_33
#define s_141706000_32 s_1400016d0_33
#define s_141705aa0_37 s_1401013c0_1
#define s_141705f10_0 s_1402112f0_0
#define s_141706000_0 s_1402112f0_0
#define s_141705aa0_2 s_1403e33b0_0
#define s_141706240_0 s_1403e33b0_0
#define s_141705aa0_32 s_140001550_32
#define s_141705aa0_34 s_140001440_32
#define s_141705aa0_35 s_141221c90_33
#define s_141705aa0_36 s_14037f270_33
#define s_141705aa0_39 s_140001440_34
#define s_141705aa0_40 s_14037f270_34
#define s_141705aa0_41 s_140003a10_33
#define s_141705e70_32 s_140005d90_32
#define s_141705e70_33 s_140031a00_38
#define s_141706000_33 s_14004a9e0_33
#define s_141706000_34 s_140001440_34
#define s_141706240_32 s_140051d40_34
#define s_141706240_33 s_140f4d610_33
#define s_141706240_34 s_140002320_36
#define s_140eef6b0_0 s_1402112f0_0
#define s_145224ba0_1 s_1400016d0_33
#define s_14532e230_0 s_1402112f0_0

struct s_141705aa0_1 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint8_t f0x18_8;
    uint8_t f0x19_8;
    uint8_t f0x1a_8;
    uint8_t f0x1b_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141705aa0_1) == 28, "");
struct s_141705ec0_0 {
    uint8_t _pad_0x0[272];
    uint64_t f0x110_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141705ec0_0) == 280, "");
#define s_141706000_35 class_14621d5c0

struct s_1402112f0_0;
struct s_141705aa0_1;
struct s_1403e33b0_0;
struct s_141705ec0_0;
struct s_1402112f0_0;
struct s_1402112f0_0;
struct s_1400016d0_33;
struct s_1403e33b0_0;
struct s_1400016d0_33;
struct s_1402112f0_0;

void sub_141705aa0(uint64_t a1, struct s_141705aa0_1 *a2, struct s_141705aa0_2 *a3, void *a4, uint64_t a5);
int8_t sub_141705e70(uint32_t a1);
int32_t sub_141705eb0(void);
void sub_141705ec0(struct s_141705ec0_0 *a1, uint32_t a2, uint32_t a3);
uint64_t sub_141705f10(struct s_141705f10_0 *a1, int32_t a2, int32_t a3);
void sub_141705f70(struct s_14532e230_0 *a1, struct s_145224ba0_1 *a2);
uint64_t sub_141705fc0(struct s_140eef6b0_0 *a1, struct s_145224ba0_1 *a2);
void sub_141706000(struct s_141706000_0 *a1, struct s_141706000_1 *a2, uint32_t a3, uint32_t a4);
void *sub_141706240(struct s_141706240_0 *a1);

#ifdef __cplusplus
}
#endif
