#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14100c980_33 s_140057c80_38
#define s_14100c980_34 s_1406d2230_34
#define s_14100ca90_0 s_14008e140_35
#define s_14100ca90_2 s_140007b80_0
#define s_14100cca0_32 s_140007b80_0
#define s_14100ccd0_1 s_1403873b0_32
#define s_14100cdb0_32 s_1400fb700_33
#define s_14100cdb0_33 s_1400fb700_33

struct s_14100c980_32 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14100c980_32) == 12, "");
struct s_14100ca90_32 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint8_t f0x28_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14100ca90_32) == 41, "");
struct s_14100cca0_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14100cca0_0) == 16, "");
struct s_14100ccd0_0 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint8_t f0x28_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14100ccd0_0) == 41, "");

struct s_14008e140_35;
struct s_140007b80_0;
struct s_14100cca0_0;
struct s_14100ccd0_0;
struct s_1403873b0_32;

extern const uint8_t g_1461af828[];
extern const uint8_t g_146625940[];

int32_t sub_14100c980(void *a1);
void *sub_14100ca20(void *a1, void *a2);
uint64_t sub_14100ca60(uint64_t a1, void *a2);
uint64_t sub_14100ca90(struct s_14100ca90_0 *a1, uint32_t a2, struct s_14100ca90_2 *a3);
uint64_t sub_14100cca0(struct s_14100cca0_0 *a1, uint64_t a2);
void sub_14100ccd0(struct s_14100ccd0_0 *a1, struct s_14100ccd0_1 *a2);
int32_t sub_14100cdb0(uint32_t a1, void *a2);

#ifdef __cplusplus
}
#endif
