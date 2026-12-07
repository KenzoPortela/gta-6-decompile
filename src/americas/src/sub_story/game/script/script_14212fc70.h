#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14212fc70_0 s_14036ec40_0
#define s_14212fc70_35 s_14039dc10_41
#define s_14212fc70_36 s_14039dc10_41
#define s_14212fc70_32 s_14001de10_33
#define s_14212fc70_34 s_1414d87f0_33
#define s_14212fc70_38 s_1414d87f0_33
#define s_14212fc70_40 s_1414d87f0_33

struct s_14212fc70_1 {
    uint8_t _pad_0x0[15152];
    uint64_t f0x3b30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14212fc70_1) == 15160, "");
struct s_14212fc70_33 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14212fc70_33) == 56, "");
struct s_14212fc70_37 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14212fc70_37) == 56, "");
struct s_14212fc70_39 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14212fc70_39) == 56, "");

struct class_146697800;
struct class_1466998a0;

int32_t sub_14212fc70(struct class_146697800 *a1, struct class_1466998a0 *a2, void *a3);

#ifdef __cplusplus
}
#endif
