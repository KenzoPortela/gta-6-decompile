#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/renderer/renderer_140a21470.h"
#define s_143794b00_32 s_140001550_32
#define s_143794b00_33 s_140003a10_33
#define s_143794b00_34 s_140003fc0_33
#define s_143794b80_32 s_140001550_32
#define s_143794b80_33 s_140003a10_33
#define s_143794b80_34 s_140003fc0_33

#define FD_SLOTS_class_14650d080 FD_SLOTS_class_14650a740
struct class_14650d080_vtbl { FD_SLOTS_class_14650d080 } __attribute__((packed));
_Static_assert(sizeof(struct class_14650d080_vtbl) == 80, "");
#define FD_FIELDS_class_14650d080 FD_FIELDS_class_14650a740 \
    uint8_t _pad_0xc[4];
struct class_14650d080 { union { struct class_14650d080_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14650d080 } __attribute__((packed));
_Static_assert(sizeof(struct class_14650d080) == 16, "");

struct class_14650d080;

extern const uint8_t g_14650d080[];

struct class_14650d080 *sub_143794b00(void);
void sub_143794b80(uint64_t a1, struct class_14650d080 *a2);

#ifdef __cplusplus
}
#endif
