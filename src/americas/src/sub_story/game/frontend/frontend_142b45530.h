#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/streaming/streaming_142b42410.h"

#define FD_SLOTS_class_146333570 FD_SLOTS_class_14647ae90
struct class_146333570_vtbl { FD_SLOTS_class_146333570 } __attribute__((packed));
_Static_assert(sizeof(struct class_146333570_vtbl) == 80, "");
#define FD_FIELDS_class_146333570 FD_FIELDS_class_14647ae90 \
    uint8_t _pad_0x1c[4]; \
    uint32_t f0x20_32; \
    uint8_t _pad_0x24[4]; \
    uint32_t f0x28_32; \
    uint8_t _pad_0x2c[4];
struct class_146333570 { union { struct class_146333570_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146333570 
#ifdef __cplusplus
struct class_146333570 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146333570) == 48, "");

struct class_146333570;

extern const uint8_t g_146333570[];

struct class_146333570 *sub_142b45530(void);
void sub_142b45560(uint64_t a1, struct class_146333570 *a2);

#ifdef __cplusplus
}
#endif
