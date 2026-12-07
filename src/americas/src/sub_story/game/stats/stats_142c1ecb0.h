#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/streaming/streaming_141788d50.h"

#define FD_SLOTS_class_14634a4c8 FD_SLOTS_class_146348810
struct class_14634a4c8_vtbl { FD_SLOTS_class_14634a4c8 } __attribute__((packed));
_Static_assert(sizeof(struct class_14634a4c8_vtbl) == 16, "");
#define FD_SLOTS_class_14634cf28 FD_SLOTS_class_14634a4c8
struct class_14634cf28_vtbl { FD_SLOTS_class_14634cf28 } __attribute__((packed));
_Static_assert(sizeof(struct class_14634cf28_vtbl) == 16, "");
#define FD_FIELDS_class_14634a4c8 FD_FIELDS_class_146348810 \
    uint64_t f0x10_64; \
    uint32_t f0x18_32; \
    uint8_t _pad_0x1c[16]; \
    uint16_t f0x2c_16; \
    uint8_t _pad_0x2e[2]; \
    uint64_t f0x30_64; \
    uint32_t f0x38_32; \
    uint8_t _pad_0x3c[4];
struct class_14634a4c8 { union { struct class_14634a4c8_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14634a4c8 
#ifdef __cplusplus
struct class_14634a4c8 * ctor(); struct class_14634a4c8 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14634a4c8) == 64, "");
#define FD_FIELDS_class_14634cf28 FD_FIELDS_class_14634a4c8
struct class_14634cf28 { union { struct class_14634cf28_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14634cf28 } __attribute__((packed));
_Static_assert(sizeof(struct class_14634cf28) == 64, "");

struct class_14634cf28;

extern const uint8_t g_14634cf28[];

struct class_14634cf28 *sub_142c1ecb0(void);

#ifdef __cplusplus
}
#endif
