#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140acae90_32 s_140001440_32
#define s_140acae90_34 s_14010f240_37
#define s_140acae90_35 s_140084d70_33
#define s_140acaf90_0 s_14003d350_38
#define s_140acafb0_32 s_140002320_36

struct s_140acae90_0 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
    uint8_t f0x38_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140acae90_0) == 57, "");
struct s_140acae90_1 {
    uint8_t _pad_0x0[600];
    uint64_t f0x258_64;
    uint8_t _pad_0x260[8];
    uint64_t f0x268_64;
    uint8_t _pad_0x270[224];
    uint64_t f0x350_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140acae90_1) == 856, "");
struct s_140acae90_33 {
    uint8_t _pad_0x0[4224];
    uint64_t f0x1080_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140acae90_33) == 4232, "");
struct s_140acafb0_0 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[96];
    uint32_t f0x90_32;
    uint8_t f0x94_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140acafb0_0) == 149, "");

struct s_140acae90_0;
struct s_140acae90_1;
struct s_14003d350_38;
struct s_140acafb0_0;

void sub_140acae90(struct s_140acae90_0 *a1, struct s_140acae90_1 *a2);
void *sub_140acaf90(struct s_140acaf90_0 *a1);
void *sub_140acafb0(struct s_140acafb0_0 *a1);

#ifdef __cplusplus
}
#endif
