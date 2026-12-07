#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142e61d90_0 s_142e61d20_0
#define s_142e61dc0_0 s_142e61d20_0
#define s_142e61dd0_0 s_142e61d20_0
#define s_142e61e40_0 s_142e61d20_0
#define s_142e61e90_0 s_142e61d20_0
#define s_142e61ef0_0 s_142e61d20_0
#define s_142e61f60_32 s_140592410_32
#define s_142e62030_32 s_1402e0870_1
#define s_142e62140_32 s_1402e0870_1

struct s_142e61d20_0 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t _pad_0x8[72];
            uint64_t f0x50_64;
            uint8_t _pad_0x58[288];
            uint32_t f0x178_32;
            uint8_t f0x17c_8;
            uint8_t _pad_0x17d[3];
            uint32_t f0x180_32;
            uint32_t f0x184_32;
            uint64_t f0x188_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[4];
            uint32_t f0x4_32;
            uint8_t _pad1_0x8[76];
            uint32_t f0x54_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_142e61d20_0) == 400, "");
struct s_142e61f60_0 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint8_t _pad_0x8[376];
    uint32_t f0x180_32;
    uint8_t f0x184_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142e61f60_0) == 389, "");
struct s_142e61fe0_0 {
    uint8_t _pad_0x0[84];
    uint32_t f0x54_32;
    uint8_t _pad_0x58[292];
    uint8_t f0x17c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142e61fe0_0) == 381, "");

struct s_142e61d20_0;
struct s_142e61d20_0;
struct s_142e61d20_0;
struct s_142e61d20_0;
struct s_142e61d20_0;
struct s_142e61d20_0;
struct s_142e61d20_0;
struct s_142e61f60_0;
struct s_142e61fe0_0;

struct s_142e61d20_0 *sub_142e61d20(struct s_142e61d20_0 *a1, uint32_t a2, uint32_t a3);
void sub_142e61d70(struct s_142e61d90_0 *a1);
void sub_142e61d90(struct s_142e61d90_0 *a1);
void sub_142e61dc0(struct s_142e61dc0_0 *a1);
void sub_142e61dd0(struct s_142e61dd0_0 *a1);
void sub_142e61e40(struct s_142e61e40_0 *a1);
void sub_142e61e90(struct s_142e61e90_0 *a1);
void sub_142e61ef0(struct s_142e61ef0_0 *a1);
int8_t sub_142e61f60(struct s_142e61f60_0 *a1);
uint64_t sub_142e61fe0(struct s_142e61fe0_0 *a1);
int32_t sub_142e62030(uint32_t a1, uint32_t a2);
uint64_t sub_142e62140(uint32_t a1);
uint64_t sub_142e62190(uint32_t a1);

#ifdef __cplusplus
}
#endif
