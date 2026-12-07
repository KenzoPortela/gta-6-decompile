#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/streaming/streaming_1423fd830.h"

#define FD_SLOTS_class_1461da020 FD_SLOTS_class_1461da000
struct class_1461da020_vtbl { FD_SLOTS_class_1461da020 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461da020_vtbl) == 32, "");
#define FD_FIELDS_class_1461da020 FD_FIELDS_class_1461da000 \
    uint64_t f0x10_64; \
    uint32_t f0x18_32; \
    uint8_t _pad_0x1c[4];
struct class_1461da020 { union { struct class_1461da020_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461da020 
#ifdef __cplusplus
struct class_1461da020 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461da020) == 32, "");

struct class_1461da020;

extern const uint8_t g_1461da020[];

struct class_1461da020 *sub_1423fd920(void);
void sub_1423fd950(uint64_t a1, struct class_1461da020 *a2);

#ifdef __cplusplus
}
#endif
