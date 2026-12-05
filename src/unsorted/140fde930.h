#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140fdea70_0 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[16];
    uint32_t f0x38_32;
    uint16_t f0x3c_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fdea70_0) == 62, "");

struct class_14630f060;
struct s_140fdea70_0;

extern const uint8_t g_14630f060[];
extern const uint8_t g_14630f248[];
extern const uint8_t g_14630f258[];
extern const uint8_t g_14630f268[];
extern const uint8_t g_14630f278[];
extern const uint8_t g_14630f288[];

struct s_140fdea70_0 *sub_140fdea70(struct s_140fdea70_0 *a1);

#ifdef __cplusplus
}
#endif
