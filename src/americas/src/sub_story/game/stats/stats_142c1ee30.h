#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/streaming/streaming_141788d50.h"

#define FD_SLOTS_class_14634a4f8 FD_SLOTS_class_146348810
struct class_14634a4f8_vtbl { FD_SLOTS_class_14634a4f8 } __attribute__((packed));
_Static_assert(sizeof(struct class_14634a4f8_vtbl) == 16, "");
#define FD_SLOTS_class_14634cf08 FD_SLOTS_class_14634a4f8
struct class_14634cf08_vtbl { FD_SLOTS_class_14634cf08 } __attribute__((packed));
_Static_assert(sizeof(struct class_14634cf08_vtbl) == 16, "");
#define FD_FIELDS_class_14634a4f8 FD_FIELDS_class_146348810 \
    uint64_t f0x10_64; \
    uint8_t _pad_0x18[40]; \
    uint64_t f0x40_64; \
    uint64_t f0x48_64; \
    uint64_t f0x50_64;
struct class_14634a4f8 { union { struct class_14634a4f8_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14634a4f8 
#ifdef __cplusplus
struct class_14634a4f8 * ctor(); struct class_14634a4f8 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14634a4f8) == 88, "");
#define FD_FIELDS_class_14634cf08 FD_FIELDS_class_14634a4f8
struct class_14634cf08 { union { struct class_14634cf08_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14634cf08 } __attribute__((packed));
_Static_assert(sizeof(struct class_14634cf08) == 88, "");

struct class_14634cf08;

extern const uint8_t g_14634cf08[];

struct class_14634cf08 *sub_142c1ee30(void);

#ifdef __cplusplus
}
#endif
