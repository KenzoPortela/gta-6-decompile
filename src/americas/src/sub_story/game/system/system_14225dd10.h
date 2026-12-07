#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14225dd40_32 s_14225b870_32
#define s_14225ddb0_32 s_14225b870_32
#define s_14225de10_32 s_14018ce40_0
#define s_14225de60_32 s_14018ce40_0
#define s_14225deb0_32 s_14018ce40_0
#define s_14225df00_32 s_14001a900_38
#define s_14225df00_33 s_140003fc0_36

struct s_14225dd40_0 {
    uint8_t _pad_0x0[608];
    uint64_t f0x260_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14225dd40_0) == 616, "");
struct s_14225ddb0_0 {
    uint8_t _pad_0x0[608];
    uint64_t f0x260_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14225ddb0_0) == 616, "");
struct s_14225de10_0 {
    uint8_t _pad_0x0[608];
    uint64_t f0x260_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14225de10_0) == 616, "");
struct s_14225de60_0 {
    uint8_t _pad_0x0[608];
    uint64_t f0x260_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14225de60_0) == 616, "");
struct s_14225deb0_0 {
    uint8_t _pad_0x0[608];
    uint64_t f0x260_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14225deb0_0) == 616, "");
struct s_14225df00_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint8_t _pad_0x30[560];
    uint64_t f0x260_64;
    uint64_t f0x268_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14225df00_0) == 624, "");

struct s_14225dd40_0;
struct s_14225ddb0_0;
struct s_14225de10_0;
struct s_14225de60_0;
struct s_14225deb0_0;
struct s_14225df00_0;

extern const uint8_t g_146625810[];
extern const uint8_t g_146625840[];
extern const uint8_t g_1466258f0[];
extern const uint8_t g_146625900[];
extern const uint8_t g_146625920[];

struct s_14225df00_0 *sub_14225dd10(struct s_14225df00_0 *a1, uint32_t a2);
uint64_t sub_14225dd40(struct s_14225dd40_0 *a1);
uint64_t sub_14225ddb0(struct s_14225ddb0_0 *a1);
int8_t sub_14225de10(struct s_14225de10_0 *a1);
int8_t sub_14225de60(struct s_14225de60_0 *a1);
uint64_t sub_14225deb0(struct s_14225deb0_0 *a1);
void sub_14225df00(struct s_14225df00_0 *a1);

#ifdef __cplusplus
}
#endif
