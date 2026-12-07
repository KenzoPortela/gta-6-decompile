#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140193d70_36 s_140007c20_0
#define s_140193d70_34 s_14002cd70_38
#define s_140193d70_32 s_140001550_32
#define s_140193d70_35 s_140026960_0
#define s_140193d70_37 s_140054df0_33

struct s_140193d70_33 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[360];
    uint64_t f0x170_64;
    uint8_t _pad_0x178[48];
    uint64_t f0x1a8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140193d70_33) == 432, "");
#define s_140193d70_0 class_146208640

#define s_140193d70_0 class_146208640
struct class_146208640;

int32_t sub_140193d70(struct s_140193d70_0 *a1, uint64_t a2, uint8_t a3);

#ifdef __cplusplus
}
#endif
