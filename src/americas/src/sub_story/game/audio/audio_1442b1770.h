#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/streaming/streaming_1442b13c0.h"

#define FD_SLOTS_class_1465d05a0 FD_SLOTS_class_1465d04e0
struct class_1465d05a0_vtbl { FD_SLOTS_class_1465d05a0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465d05a0_vtbl) == 96, "");
#define FD_FIELDS_class_1465d05a0 FD_FIELDS_class_1465d04e0 \
    uint32_t f0x18_32; \
    uint8_t _pad_0x1c[4];
struct class_1465d05a0 { union { struct class_1465d05a0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465d05a0 
#ifdef __cplusplus
struct class_1465d05a0 * ctor(); void * vf11(void *a2, struct s_14004dc20_0 *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465d05a0) == 32, "");

struct class_1465d05a0;

extern const uint8_t g_1465d05a0[];

struct class_1465d05a0 *sub_1442b1770(void);
void sub_1442b17a0(uint64_t a1, struct class_1465d05a0 *a2);

#ifdef __cplusplus
}
#endif
