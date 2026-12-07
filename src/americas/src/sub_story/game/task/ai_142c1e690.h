#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/streaming/streaming_141788d50.h"

#define FD_SLOTS_class_14634a618 FD_SLOTS_class_146348810
struct class_14634a618_vtbl { FD_SLOTS_class_14634a618 } __attribute__((packed));
_Static_assert(sizeof(struct class_14634a618_vtbl) == 16, "");
#define FD_FIELDS_class_14634a618 FD_FIELDS_class_146348810 \
    uint8_t f0x10_8; \
    uint8_t _pad_0x11[3]; \
    uint64_t f0x14_64; \
    uint64_t f0x1c_64; \
    uint32_t f0x24_32;
struct class_14634a618 { union { struct class_14634a618_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14634a618 
#ifdef __cplusplus
struct class_14634a618 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14634a618) == 40, "");

struct class_14634a618;

struct class_14634a618 *sub_142c1e690(void);

#ifdef __cplusplus
}
#endif
