#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/frontend/frontend_141293ec0.h"

#define FD_SLOTS_class_1463acd90 FD_SLOTS_class_1463a1e70
struct class_1463acd90_vtbl { FD_SLOTS_class_1463acd90 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463acd90_vtbl) == 48, "");
#define FD_FIELDS_class_1463acd90 FD_FIELDS_class_1463a1e70 \
    uint8_t _pad_0xc[4]; \
    uint32_t f0x10_32; \
    uint8_t _pad_0x14[4]; \
    uint32_t f0x18_32; \
    uint8_t _pad_0x1c[4]; \
    uint64_t f0x20_64;
struct class_1463acd90 { union { struct class_1463acd90_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463acd90 
#ifdef __cplusplus
struct class_1463acd90 * deleting_dtor(uint32_t a2); void * vf3(void *a2, struct s_142f068f0_2 *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463acd90) == 40, "");

struct class_1463acd90;

extern const uint8_t g_1463acd90[];

struct class_1463acd90 *sub_141fe86b0(void);

#ifdef __cplusplus
}
#endif
