#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/streaming/streaming_142b42410.h"

#define FD_SLOTS_class_146333520 FD_SLOTS_class_14647ae90
struct class_146333520_vtbl { FD_SLOTS_class_146333520 } __attribute__((packed));
_Static_assert(sizeof(struct class_146333520_vtbl) == 80, "");
#define FD_FIELDS_class_146333520 FD_FIELDS_class_14647ae90 \
    uint8_t _pad_0x1c[4]; \
    uint32_t f0x20_32; \
    uint8_t _pad_0x24[4]; \
    uint32_t f0x28_32; \
    uint8_t _pad_0x2c[4];
struct class_146333520 { union { struct class_146333520_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146333520 
#ifdef __cplusplus
struct class_146333520 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146333520) == 48, "");
struct s_142b44780_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[48];
    uint16_t f0x48_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142b44780_0) == 74, "");

struct s_142b44780_0;

extern const v256_t g_146165d20;
extern const v256_t g_146165d60;

struct s_142b44780_0 *sub_142b44730(void);
void sub_142b44760(uint64_t a1, struct s_142b44780_0 *a2);
void sub_142b44770(uint64_t a1, void *a2);
struct s_142b44780_0 *sub_142b44780(struct s_142b44780_0 *a1);

#ifdef __cplusplus
}
#endif
