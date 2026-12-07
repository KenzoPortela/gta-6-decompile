#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/renderer/renderer_143780cf0.h"

#define FD_SLOTS_class_14650ec50 FD_SLOTS_class_14650a5b8 \
    fn_t vf1;
struct class_14650ec50_vtbl { FD_SLOTS_class_14650ec50 } __attribute__((packed));
_Static_assert(sizeof(struct class_14650ec50_vtbl) == 16, "");
#define FD_FIELDS_class_14650ec50 FD_FIELDS_class_14650a5b8 \
    uint8_t _pad_0xac[4];
struct class_14650ec50 { union { struct class_14650ec50_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14650ec50 } __attribute__((packed));
_Static_assert(sizeof(struct class_14650ec50) == 176, "");

struct class_14650ec50;

extern const uint8_t g_14650ec50[];

struct class_14650ec50 *sub_14378d2c0(void);

#ifdef __cplusplus
}
#endif
