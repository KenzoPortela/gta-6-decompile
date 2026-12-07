#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1406b87f0_1 s_1406b8790_1
#define s_1406b8790_2 s_14019bd50_35
#define s_1406b87f0_2 s_1406b8790_2

struct s_1406b8790_1 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint16_t f0x8_16;
            uint8_t f0xa_8;
            uint8_t f0xb_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[10];
            uint16_t f0xa_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406b8790_1) == 12, "");
struct s_1406b87f0_32 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
    uint16_t f0x38_16;
    uint8_t f0x3a_8;
    uint8_t f0x3b_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406b87f0_32) == 60, "");

struct class_1462e68f0;
struct class_1462f7170;
struct s_1406b8790_1;
struct s_14019bd50_35;
struct s_1406b8790_1;
struct s_14019bd50_35;


#ifdef __cplusplus
}
#endif
