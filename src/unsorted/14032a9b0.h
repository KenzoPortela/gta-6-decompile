#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14032a9e0_0 s_14032a9c0_0
#define s_14032a9c0_1 s_14003d350_38

struct s_14032a9c0_0 {
    uint8_t _pad_0x0[48];
    uint8_t f0x30_8;
    uint8_t _pad_0x31[23];
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14032a9c0_0) == 80, "");

struct s_14032a9c0_0;
struct s_14003d350_38;
struct s_14032a9c0_0;

extern const uint8_t g_146393718[];

void sub_14032a9b0(struct s_14032a9c0_0 *a1, struct s_14032a9c0_1 *a2);
struct s_14032a9c0_0 *sub_14032a9c0(struct s_14032a9c0_0 *a1, struct s_14032a9c0_1 *a2);
void sub_14032a9e0(struct s_14032a9e0_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
