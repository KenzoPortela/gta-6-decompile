#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/network/network_141bc1bb0.h"

#define FD_SLOTS_class_14647d2c0 FD_SLOTS_class_14647d290
struct class_14647d2c0_vtbl { FD_SLOTS_class_14647d2c0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14647d2c0_vtbl) == 40, "");
#define FD_FIELDS_class_14647d2c0 FD_FIELDS_class_14647d290 \
    uint8_t _pad_0x12[6]; \
    uint32_t f0x18_32; \
    uint8_t _pad_0x1c[4]; \
    uint32_t f0x20_32; \
    uint32_t f0x24_32; \
    uint64_t f0x28_64;
struct class_14647d2c0 { union { struct class_14647d2c0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14647d2c0 
#ifdef __cplusplus
struct class_14647d2c0 * deleting_dtor(uint32_t a2); void * vf4(void *a2, struct s_1400095e0_35 *a3); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14647d2c0) == 48, "");

struct class_14647d2c0;

extern const uint8_t g_14647d2c0[];

struct class_14647d2c0 *sub_143649e30(void);

#ifdef __cplusplus
}
#endif
