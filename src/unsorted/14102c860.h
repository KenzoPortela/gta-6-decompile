#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14102c860_1 s_14034efb0_1
#define s_14102cdf0_0 s_14034efb0_1
#define s_14102c8c0_0 s_14034efb0_33
#define s_14102c8d0_0 s_14034efb0_33
#define s_14102c920_0 s_14034efb0_33
#define s_14102ca30_0 s_14034efb0_33
#define s_14102cdf0_32 s_14034efb0_33
#define s_14102ce60_2 s_1406af460_1
#define s_14102c8d0_32 s_1402182b0_32
#define s_14102ca30_32 s_140001550_32
#define s_14102ca30_33 s_140003a10_33
#define s_14102ce60_32 s_140001550_32
#define s_14102ce60_33 s_140003a10_33
#define s_14102ce60_34 s_140003fc0_33
#define s_14102cfc0_0 s_1404b3460_1

struct s_14102c860_0 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14102c860_0) == 12, "");
struct s_14102cdb0_0 {
    uint8_t _pad_0x0[1288];
    uint64_t f0x508_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14102cdb0_0) == 1296, "");
struct s_14102cdc0_0 {
    uint8_t _pad_0x0[1320];
    uint64_t f0x528_64;
    uint64_t f0x530_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14102cdc0_0) == 1336, "");
struct s_14102ce60_0 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[4];
            uint32_t f0x8_32;
            uint32_t f0xc_32;
            uint8_t _pad_0x10[1272];
            uint64_t f0x508_64;
            uint32_t f0x510_32;
            uint32_t f0x514_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14102ce60_0) == 1304, "");

struct s_14102c860_0;
struct s_14034efb0_1;
struct s_14034efb0_33;
struct s_14034efb0_33;
struct s_14034efb0_33;
struct s_14034efb0_33;
struct s_14102cdb0_0;
struct s_14102cdc0_0;
struct s_14034efb0_1;
struct s_14102ce60_0;
struct s_1406af460_1;
struct s_1404b3460_1;

uint64_t sub_14102c860(struct s_14102c860_0 *a1, struct s_14102c860_1 *a2);
void sub_14102c8c0(struct s_14102c8c0_0 *a1);
int32_t sub_14102c8d0(struct s_14102c8d0_0 *a1, uint32_t a2, struct s_14102ce60_2 *a3, void *a4);
void sub_14102c920(struct s_14102c920_0 *a1, uint64_t a2);
int8_t sub_14102ca30(struct s_14102ca30_0 *a1, uint32_t a2, struct s_14102ce60_2 *a3);
void sub_14102cdb0(struct s_14102cdb0_0 *a1, void *a2);
struct s_14102cdc0_0 *sub_14102cdc0(struct s_14102cdc0_0 *a1, uint32_t a2, struct s_14102ce60_2 *a3);
void sub_14102cdf0(struct s_14102cdf0_0 *a1);
struct s_14102ce60_0 *sub_14102ce60(struct s_14102ce60_0 *a1, uint64_t a2, struct s_14102ce60_2 *a3);
void sub_14102cfb0(struct s_14102cfc0_0 *a1, uint8_t a2);
struct s_14102cfc0_0 *sub_14102cfc0(struct s_14102cfc0_0 *a1, uint8_t a2);

#ifdef __cplusplus
}
#endif
