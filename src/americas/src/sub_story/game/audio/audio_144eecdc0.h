#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_144eecdc0_0 {
    uint8_t _pad_0x0[400];
    uint32_t f0x190_32;
    uint8_t _pad_0x194[677];
    uint8_t f0x439_8;
    uint8_t _pad_0x43a[2];
    uint32_t f0x43c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144eecdc0_0) == 1088, "");
#define s_144eed010_0 class_14633bd40
#define s_144eed040_0 class_14633bd40

struct s_144eecdc0_0;
#define s_144eed010_0 class_14633bd40
struct class_14633bd40;
#define s_144eed040_0 class_14633bd40
struct class_14633bd40;

void sub_144eecdc0(struct s_144eecdc0_0 *a1, float a2, uint64_t a3);
__regs_t sub_144eecf60(void *a1, uint8_t a2);
int8_t sub_144eecfa0(struct s_144eed010_0 *a1);
int8_t sub_144eed010(struct s_144eed010_0 *a1);
int8_t sub_144eed040(struct s_144eed040_0 *a1);

#ifdef __cplusplus
}
#endif
