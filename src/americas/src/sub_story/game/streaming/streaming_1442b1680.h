#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/streaming/streaming_1442b13c0.h"

#define FD_SLOTS_class_1465d0600 FD_SLOTS_class_1465d04e0
struct class_1465d0600_vtbl { FD_SLOTS_class_1465d0600 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465d0600_vtbl) == 96, "");
#define FD_FIELDS_class_1465d0600 FD_FIELDS_class_1465d04e0 \
    uint32_t f0x18_32; \
    uint8_t _pad_0x1c[4];
struct class_1465d0600 { union { struct class_1465d0600_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465d0600 
#ifdef __cplusplus
struct class_1465d0600 * ctor(); void * vf11(void *a2, struct s_14004dc20_0 *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465d0600) == 32, "");

struct class_1465d0600;

extern const uint8_t g_1465d0600[];

struct class_1465d0600 *sub_1442b1680(void);
void sub_1442b16b0(uint64_t a1, struct class_1465d0600 *a2);

#ifdef __cplusplus
}
#endif
