#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1409c7640_32 s_1400016d0_33
#define s_1409c76b0_32 s_1400016d0_33
#define s_1409c75a0_0 s_14002fb50_0
#define s_1409c7640_0 s_14002fb50_0
#define s_1409c76b0_0 s_14002fb50_0
#define s_1409c7070_0 s_14002fc40_0
#define s_1409c75d0_0 s_14002fc40_0
#define s_1409c7720_0 s_14002fc40_0
#define s_1409c78a0_0 s_14002fc40_0
#define s_1409c7070_34 s_1400ffa50_34
#define s_1409c7070_33 s_140117d30_32
#define s_1409c7070_32 s_14002b5a0_0
#define s_1409c7070_35 s_140040ec0_34
#define s_1409c7380_0 s_140070800_0
#define s_1409c7380_32 s_14001b020_1
#define s_1409c7440_33 s_1405df4b0_35
#define s_1409c7490_0 s_1400bf940_32
#define s_1409c7520_0 s_140007210_32
#define s_1409c7520_32 s_140001000_32
#define s_1409c75d0_32 s_14004cb50_0
#define s_1409c75d0_33 s_140439600_32
#define s_1409c7640_34 s_1400df830_33
#define s_1409c7720_33 s_140003c30_33
#define s_1409c7830_0 s_140007210_32
#define s_1409c7860_32 s_14001b020_1

struct s_1409c72e0_32 {
    uint8_t _pad_0x0[1088];
    uint64_t f0x440_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409c72e0_32) == 1096, "");
struct s_1409c72e0_33 {
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409c72e0_33) == 104, "");
struct s_1409c7330_32 {
    uint8_t _pad_0x0[1088];
    uint64_t f0x440_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409c7330_32) == 1096, "");
struct s_1409c7330_33 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409c7330_33) == 72, "");
struct s_1409c7440_32 {
    uint8_t _pad_0x0[1088];
    uint64_t f0x440_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409c7440_32) == 1096, "");
struct s_1409c7640_33 {
    uint8_t _pad_0x0[3792];
    uint64_t f0xed0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409c7640_33) == 3800, "");
struct s_1409c76b0_33 {
    uint8_t _pad_0x0[1088];
    uint64_t f0x440_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409c76b0_33) == 1096, "");
struct s_1409c76b0_34 {
    uint8_t _pad_0x0[1400];
    uint64_t f0x578_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409c76b0_34) == 1408, "");
struct s_1409c7720_32 {
    uint8_t _pad_0x0[567];
    uint8_t f0x237_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409c7720_32) == 568, "");
struct s_1409c7860_33 {
    uint8_t _pad_0x0[1088];
    uint64_t f0x440_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409c7860_33) == 1096, "");
struct s_1409c7860_34 {
    uint8_t _pad_0x0[264];
    uint64_t f0x108_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409c7860_34) == 272, "");
struct s_1409c79d0_32 {
    uint8_t _pad_0x0[105];
    uint8_t f0x69_8;
    uint8_t _pad_0x6a[18];
    uint32_t f0x7c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409c79d0_32) == 128, "");

struct s_14002fc40_0;
struct s_140070800_0;
struct s_1400bf940_32;
struct s_140007210_32;
struct s_14002fb50_0;
struct s_14002fc40_0;
struct s_14002fb50_0;
struct s_14002fb50_0;
struct s_14002fc40_0;
struct s_140007210_32;
struct s_14002fc40_0;

extern const uint8_t g_1461f5df8[];
extern const uint8_t g_146540b58[];

void sub_1409c7070(struct s_1409c7070_0 *a1);
void sub_1409c72a0(uint64_t a1, uint32_t a2);
void sub_1409c72b0(uint64_t a1);
int32_t sub_1409c72e0(void *a1);
void sub_1409c7330(void *a1);
int8_t sub_1409c7380(struct s_1409c7380_0 *a1, uint64_t a2);
void sub_1409c73c0(uint64_t a1, uint8_t a2);
int8_t sub_1409c7420(uint32_t a1, uint32_t a2);
void sub_1409c7440(void *a1);
int32_t sub_1409c7490(struct s_1409c7490_0 *a1, uint32_t a2);
int32_t sub_1409c74f0(void *a1, int32_t a2);
int32_t sub_1409c7500(void *a1, int32_t a2);
uint64_t sub_1409c7520(struct s_1409c7520_0 *a1, uint8_t a2);
int8_t sub_1409c75a0(struct s_1409c75a0_0 *a1, uint8_t a2);
void sub_1409c75d0(struct s_1409c75d0_0 *a1, uint16_t a2, uint16_t a3);
uint64_t sub_1409c7640(struct s_1409c7640_0 *a1);
int8_t sub_1409c76b0(struct s_1409c76b0_0 *a1, void *a2, uint8_t a3);
void sub_1409c7720(struct s_1409c7720_0 *a1);
void sub_1409c7830(struct s_1409c7830_0 *a1);
void sub_1409c7860(void *a1);
void sub_1409c78a0(struct s_1409c78a0_0 *a1, uint32_t a2);
int8_t sub_1409c79d0(uint32_t a1);

#ifdef __cplusplus
}
#endif
