#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/system/system_1437810b0.h"

#define FD_SLOTS_class_14650ef48 FD_SLOTS_class_14650a460 \
    fn_t vf1;
struct class_14650ef48_vtbl { FD_SLOTS_class_14650ef48 } __attribute__((packed));
_Static_assert(sizeof(struct class_14650ef48_vtbl) == 16, "");
#define FD_FIELDS_class_14650ef48 FD_FIELDS_class_14650a460 \
    uint8_t _pad_0xac[4];
struct class_14650ef48 { union { struct class_14650ef48_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14650ef48 } __attribute__((packed));
_Static_assert(sizeof(struct class_14650ef48) == 176, "");

struct class_14650ef48;

extern const uint8_t g_14650ef48[];

void sub_143781060(uint64_t a1, struct class_14650ef48 *a2);

#ifdef __cplusplus
}
#endif
