#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/streaming/streaming_1410eb010.h"

#define FD_SLOTS_class_1466a17d8 FD_SLOTS_class_1466950a0
struct class_1466a17d8_vtbl { FD_SLOTS_class_1466a17d8 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466a17d8_vtbl) == 16, "");
#define FD_FIELDS_class_1466a17d8 FD_FIELDS_class_1466950a0 \
    uint8_t _pad_0x198[24]; \
    uint64_t f0x1b0_64;  \
    uint8_t _pad_0x1b8[328]; \
    uint64_t f0x300_64;  \
    uint8_t _pad_0x308[24]; \
    uint64_t f0x320_64;  \
    uint8_t _pad_0x328[408]; \
    uint64_t f0x4c0_64;  \
    uint8_t _pad_0x4c8[216]; \
    uint64_t f0x5a0_64;  \
    uint8_t _pad_0x5a8[216]; \
    uint64_t f0x680_64;  \
    uint8_t _pad_0x688[800]; \
    uint64_t f0x9a8_64;  \
    uint64_t f0x9b0_64;  \
    uint64_t f0x9b8_64;  \
    uint64_t f0x9c0_64;  \
    uint8_t _pad_0x9c8[56];
struct class_1466a17d8 { union { struct class_1466a17d8_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466a17d8 
#ifdef __cplusplus
struct class_1466a17d8 * ctor(); struct class_1466a17d8 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466a17d8) == 2560, "");

struct class_1466a17d8;

extern const uint8_t g_14669b8d0[];
extern const uint8_t g_14669d580[];
extern const uint8_t g_1466a17d8[];

struct class_1466a17d8 *sub_141a763a0(void);

#ifdef __cplusplus
}
#endif
