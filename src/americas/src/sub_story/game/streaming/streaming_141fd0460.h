#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/streaming/streaming_14142c130.h"

#define FD_SLOTS_class_14634ccc0 FD_SLOTS_class_1463470d0
struct class_14634ccc0_vtbl { FD_SLOTS_class_14634ccc0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14634ccc0_vtbl) == 128, "");
#define FD_FIELDS_class_14634ccc0 FD_FIELDS_class_1463470d0 \
    uint8_t _pad_0x74[4]; \
    uint32_t f0x78_32; \
    uint8_t _pad_0x7c[4];
struct class_14634ccc0 { union { struct class_14634ccc0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14634ccc0 
#ifdef __cplusplus
int32_t vf14(struct s_142c25400_1 *a2); uint64_t vf8();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14634ccc0) == 128, "");

struct class_14634ccc0;

extern const uint8_t g_14634ccc0[];

struct class_14634ccc0 *sub_141fd0460(void);

#ifdef __cplusplus
}
#endif
