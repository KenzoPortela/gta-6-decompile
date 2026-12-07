#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/network/network_140686620.h"

#define FD_SLOTS_class_146340960 FD_SLOTS_class_14633fb00
struct class_146340960_vtbl { FD_SLOTS_class_146340960 } __attribute__((packed));
_Static_assert(sizeof(struct class_146340960_vtbl) == 24, "");
#define FD_FIELDS_class_146340960 FD_FIELDS_class_14633fb00
struct class_146340960 { union { struct class_146340960_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146340960 } __attribute__((packed));
_Static_assert(sizeof(struct class_146340960) == 32, "");

struct class_146340960;

extern const uint8_t g_146340960[];

void sub_142be82c0(uint64_t a1, struct class_146340960 *a2);

#ifdef __cplusplus
}
#endif
