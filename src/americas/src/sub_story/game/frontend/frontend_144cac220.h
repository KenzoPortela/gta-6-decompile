#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/frontend/frontend_14314eba0.h"

#define FD_SLOTS_class_14671d980 FD_SLOTS_class_14671a550
struct class_14671d980_vtbl { FD_SLOTS_class_14671d980 } __attribute__((packed));
_Static_assert(sizeof(struct class_14671d980_vtbl) == 40, "");
#define FD_FIELDS_class_14671d980 FD_FIELDS_class_14671a550
struct class_14671d980 { union { struct class_14671d980_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14671d980 } __attribute__((packed));
_Static_assert(sizeof(struct class_14671d980) == 32, "");

struct class_14671d980;

extern const uint8_t g_14671d980[];

struct class_14671d980 *sub_144cac220(void);
void sub_144cac260(uint64_t a1, struct class_14671d980 *a2);

#ifdef __cplusplus
}
#endif
