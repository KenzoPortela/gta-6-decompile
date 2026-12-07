#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/network/network_140686620.h"

#define FD_SLOTS_class_146340980 FD_SLOTS_class_14633fb00
struct class_146340980_vtbl { FD_SLOTS_class_146340980 } __attribute__((packed));
_Static_assert(sizeof(struct class_146340980_vtbl) == 24, "");
#define FD_FIELDS_class_146340980 FD_FIELDS_class_14633fb00
struct class_146340980 { union { struct class_146340980_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146340980 } __attribute__((packed));
_Static_assert(sizeof(struct class_146340980) == 32, "");

struct class_146340980;

extern const uint8_t g_146340980[];

void sub_142be8280(uint64_t a1, struct class_146340980 *a2);

#ifdef __cplusplus
}
#endif
