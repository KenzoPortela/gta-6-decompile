#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/text/text_14237ce00.h"

#define FD_SLOTS_class_1461cd490 FD_SLOTS_class_1461cd4e0
struct class_1461cd490_vtbl { FD_SLOTS_class_1461cd490 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461cd490_vtbl) == 80, "");
#define FD_FIELDS_class_1461cd490 FD_FIELDS_class_1461cd4e0
struct class_1461cd490 { union { struct class_1461cd490_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461cd490 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461cd490) == 40, "");

struct class_1461cd490;

extern const uint8_t g_1461cd490[];

struct class_1461cd490 *sub_14237dc90(void);
void sub_14237dcd0(uint64_t a1, struct class_1461cd490 *a2);

#ifdef __cplusplus
}
#endif
