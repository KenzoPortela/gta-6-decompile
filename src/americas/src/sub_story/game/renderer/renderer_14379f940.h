#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/renderer/renderer_140a21470.h"
#define s_14379f940_32 s_140001550_32
#define s_14379f940_33 s_140003a10_33
#define s_14379f940_34 s_140003fc0_33
#define s_14379f9c0_32 s_140001550_32
#define s_14379f9c0_33 s_140003a10_33
#define s_14379f9c0_34 s_140003fc0_33

#define FD_SLOTS_class_14650a830 FD_SLOTS_class_14650a740
struct class_14650a830_vtbl { FD_SLOTS_class_14650a830 } __attribute__((packed));
_Static_assert(sizeof(struct class_14650a830_vtbl) == 80, "");
#define FD_FIELDS_class_14650a830 FD_FIELDS_class_14650a740 \
    uint8_t _pad_0xc[4];
struct class_14650a830 { union { struct class_14650a830_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14650a830 } __attribute__((packed));
_Static_assert(sizeof(struct class_14650a830) == 16, "");

struct class_14650a830;

extern const uint8_t g_14650a830[];

struct class_14650a830 *sub_14379f940(void);
void sub_14379f9c0(uint64_t a1, struct class_14650a830 *a2);

#ifdef __cplusplus
}
#endif
