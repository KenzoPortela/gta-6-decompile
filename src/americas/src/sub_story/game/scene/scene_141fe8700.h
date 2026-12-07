#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/frontend/frontend_141293ec0.h"

#define FD_SLOTS_class_1463acd30 FD_SLOTS_class_1463a1e70
struct class_1463acd30_vtbl { FD_SLOTS_class_1463acd30 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463acd30_vtbl) == 48, "");
#define FD_FIELDS_class_1463acd30 FD_FIELDS_class_1463a1e70 \
    uint8_t _pad_0xc[4]; \
    uint64_t f0x10_64; \
    uint32_t f0x18_32; \
    uint8_t _pad_0x1c[4];
struct class_1463acd30 { union { struct class_1463acd30_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463acd30 
#ifdef __cplusplus
void * vf3(void *a2, struct s_14003d080_35 *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463acd30) == 32, "");

struct class_1463acd30;

extern const uint8_t g_1463acd30[];

struct class_1463acd30 *sub_141fe8700(void);

#ifdef __cplusplus
}
#endif
