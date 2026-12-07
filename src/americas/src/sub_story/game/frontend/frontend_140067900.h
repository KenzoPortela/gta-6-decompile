#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140067900_2 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140067900_2) == 16, "");
struct s_140067900_32 {
    uint8_t _pad_0x0[36864];
    uint32_t f0x9000_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140067900_32) == 36868, "");
struct s_140067900_33 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint16_t f0x20_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140067900_33) == 34, "");

struct class_146370990;
struct s_140067900_2;


#ifdef __cplusplus
}
#endif
