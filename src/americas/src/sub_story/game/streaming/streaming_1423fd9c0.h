#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/streaming/streaming_1423fd830.h"

#define FD_SLOTS_class_1461df1b0 FD_SLOTS_class_1461da000
struct class_1461df1b0_vtbl { FD_SLOTS_class_1461df1b0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461df1b0_vtbl) == 32, "");
#define FD_FIELDS_class_1461df1b0 FD_FIELDS_class_1461da000 \
    uint64_t f0x10_64;
struct class_1461df1b0 { union { struct class_1461df1b0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461df1b0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461df1b0) == 24, "");

struct class_1461df1b0;

extern const uint8_t g_1461df1b0[];

struct class_1461df1b0 *sub_1423fd9c0(void);
void sub_1423fda00(uint64_t a1, struct class_1461df1b0 *a2);

#ifdef __cplusplus
}
#endif
