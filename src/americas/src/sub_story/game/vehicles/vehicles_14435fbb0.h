#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144360510_0 s_1404c5c30_0
#define s_14435fbb0_32 s_140ec14f0_35
#define s_14435fbb0_33 s_1401d4770_37
#define s_14435fbb0_34 s_14025de20_32
#define s_14435fbb0_35 s_140001550_33
#define s_14435fbb0_37 s_1400947e0_0
#define s_14435fbb0_38 s_1400947e0_0
#define s_14435fbb0_39 s_14025de20_32
#define s_14435fe40_2 s_14025de20_32
#define s_14435fe40_3 s_1411b4a70_33
#define s_14435fe40_32 s_14001b020_1
#define s_14435fe40_33 s_14001b020_1
#define s_1443603e0_32 s_140198c50_33
#define s_1443603e0_33 s_140003fc0_36
#define s_144360510_32 s_1400682f0_33

struct s_14435fbb0_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14435fbb0_0) == 16, "");
struct s_14435fbb0_36 {
    uint8_t f0x0_8;
    uint8_t _pad_0x1[15];
    uint16_t f0x10_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14435fbb0_36) == 18, "");
struct s_14435fe40_1 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint16_t f0x10_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14435fe40_1) == 18, "");
struct s_1443603e0_0 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1443603e0_0) == 36, "");

struct s_14435fbb0_0;
struct s_14435fe40_1;
struct s_14025de20_32;
struct s_1411b4a70_33;
struct s_1443603e0_0;
struct s_1404c5c30_0;

int32_t sub_14435fbb0(struct s_14435fbb0_0 *a1, uint32_t a2, void *a3, void *a4, uint64_t a5);
int32_t sub_14435fe40(struct s_14435fbb0_0 *a1, struct s_14435fe40_1 *a2, struct s_14435fe40_2 *a3, struct s_14435fe40_3 *a4, uint32_t a5, uint32_t a6);
int8_t sub_1443603e0(struct s_1443603e0_0 *a1);
void sub_144360510(struct s_144360510_0 *a1);
void sub_1443609f0(struct s_14435fbb0_0 *a1, uint32_t a2, uint64_t a3, void *a4, uint64_t a5);

#ifdef __cplusplus
}
#endif
