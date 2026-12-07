#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/streaming/streaming_142b42410.h"
#define s_142b433c0_0 s_140d898d0_1
#define s_142b43470_0 s_1420ab780_16

#define FD_SLOTS_class_146333660 FD_SLOTS_class_14647ae90
struct class_146333660_vtbl { FD_SLOTS_class_146333660 } __attribute__((packed));
_Static_assert(sizeof(struct class_146333660_vtbl) == 80, "");
#define FD_FIELDS_class_146333660 FD_FIELDS_class_14647ae90 \
    uint8_t _pad_0x1c[4]; \
    uint32_t f0x20_32; \
    uint8_t _pad_0x24[4]; \
    uint32_t f0x28_32; \
    uint8_t _pad_0x2c[4];
struct class_146333660 { union { struct class_146333660_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146333660 
#ifdef __cplusplus
struct class_146333660 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146333660) == 48, "");
struct s_142b43240_1 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[2];
    uint16_t f0x1a_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142b43240_1) == 28, "");
struct s_142b43240_32 {
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64;
    uint8_t _pad_0x50[2];
    uint16_t f0x52_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142b43240_32) == 84, "");
struct s_142b432f0_0 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[2];
    uint16_t f0x2a_16;
    uint8_t _pad_0x2c[4];
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142b432f0_0) == 72, "");

struct s_142b43240_1;
struct s_142b432f0_0;
struct s_140d898d0_1;
struct s_1420ab780_16;

struct s_142b43470_0 *sub_142b43200(void);
void sub_142b43230(uint64_t a1, struct s_142b43470_0 *a2);
void sub_142b43240(uint64_t a1, struct s_142b43240_1 *a2);
void sub_142b432f0(struct s_142b432f0_0 *a1);
void sub_142b433c0(struct s_142b433c0_0 *a1);
struct s_142b43470_0 *sub_142b43470(struct s_142b43470_0 *a1);

#ifdef __cplusplus
}
#endif
