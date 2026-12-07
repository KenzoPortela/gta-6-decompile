#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/renderer/renderer_14111f970.h"

#define FD_SLOTS_class_1463e5200 FD_SLOTS_class_1463e61b0
struct class_1463e5200_vtbl { FD_SLOTS_class_1463e5200 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463e5200_vtbl) == 88, "");
#define FD_FIELDS_class_1463e5200 FD_FIELDS_class_1463e61b0 \
    uint32_t f0x20_32; \
    uint32_t f0x24_32; \
    uint64_t f0x28_64;  \
    uint32_t f0x30_32; \
    uint32_t f0x34_32; \
    uint64_t f0x38_64;
struct class_1463e5200 { union { struct class_1463e5200_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463e5200 
#ifdef __cplusplus
struct class_1463e5200 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463e5200) == 64, "");

struct class_1463e5200;

extern const uint8_t g_1463e5200[];

struct class_1463e5200 *sub_1432c6670(void);

#ifdef __cplusplus
}
#endif
