#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1427c58d0_0 s_142778aa0_0
#define s_1427c54d0_32 s_1400095e0_32
#define s_1427c54d0_33 s_141c69b70_32
#define s_1427c5570_32 s_1400095e0_32
#define s_1427c5570_33 s_140001550_33
#define s_1427c55f0_32 s_140c27200_2
#define s_1427c55f0_33 s_1400682f0_33
#define s_1427c55f0_34 s_140001550_33
#define s_1427c55f0_35 s_140001140_32
#define s_1427c55f0_36 s_140101200_32
#define s_1427c5860_32 s_1427c57f0_32
#define s_1427c5970_33 s_1403c1950_0
#define s_1427c5970_34 s_140001440_34
#define s_1427c5b30_0 s_140005030_32
#define s_1427c5b30_33 s_1403c1950_0
#define s_1427c5b30_34 s_140001440_34
#define s_1427c5c40_2 s_14003d350_38
#define s_1427c5c40_32 s_1400019e0_34
#define s_1427c5d60_0 s_140005030_32
#define s_1427c5d60_32 s_140001440_34
#define s_1427c5df0_0 s_140005a50_0
#define s_1427c5df0_33 s_1403c1950_0
#define s_1427c5df0_34 s_140001440_34
#define s_1427c5df0_35 s_140001440_34
#define s_1427c5fb0_0 s_140005a50_0
#define s_1427c5fb0_32 s_140001440_34
#define s_1427c5fb0_33 s_140001440_34
#define s_1427c6090_0 s_140005a50_0
#define s_1427c6090_1 s_140005a50_0
#define s_1427c60b0_32 s_1400682f0_33
#define s_1427c60b0_34 s_1403c1950_0
#define s_1427c60b0_35 s_14000b5b0_33
#define s_142776c60_1 s_1401807d0_0
#define s_142778aa0_0 s_14001b020_1

struct s_1427c57f0_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[2342];
    uint8_t f0x92a_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1427c57f0_32) == 2347, "");
struct s_1427c5970_32 {
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1427c5970_32) == 64, "");
struct s_1427c5b30_32 {
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1427c5b30_32) == 64, "");
struct s_1427c5df0_32 {
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1427c5df0_32) == 64, "");
struct s_1427c60b0_33 {
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1427c60b0_33) == 64, "");

struct s_1401807d0_0;
struct s_14001b020_1;
struct s_140005030_32;
struct s_14003d350_38;
struct s_140005030_32;
struct s_140005a50_0;
struct s_140005a50_0;
struct s_140005a50_0;
struct s_140005a50_0;

uint64_t sub_1427c54d0(void);
void sub_1427c5570(void *a1, uint32_t a2);
void sub_1427c55f0(uint32_t a1);
int8_t sub_1427c57f0(uint32_t a1);
void sub_1427c5860(uint32_t a1);
void sub_1427c58d0(struct s_1427c58d0_0 *a1, uint32_t a2, uint32_t a3);
void sub_1427c5970(uint32_t a1, struct s_142776c60_1 *a2, void *a3, void *a4);
uint64_t sub_1427c5a70(uint32_t a1, uint32_t a2);
uint64_t sub_1427c5b30(struct s_1427c5b30_0 *a1);
void sub_1427c5c40(uint32_t a1, uint32_t a2, struct s_1427c5c40_2 *a3);
uint64_t sub_1427c5d60(struct s_1427c5d60_0 *a1);
uint64_t sub_1427c5df0(struct s_1427c5df0_0 *a1);
uint64_t sub_1427c5fb0(struct s_1427c5fb0_0 *a1);
void sub_1427c6090(struct s_1427c6090_0 *a1, struct s_1427c6090_1 *a2);
uint64_t sub_1427c60b0(uint8_t a1, uint8_t a2, uint8_t a3);

#ifdef __cplusplus
}
#endif
