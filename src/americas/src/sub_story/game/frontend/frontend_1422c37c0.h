#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"

#define FD_SLOTS_class_1461a87a0 FD_SLOTS_class_1461a2120
struct class_1461a87a0_vtbl { FD_SLOTS_class_1461a87a0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461a87a0_vtbl) == 512, "");
#define FD_FIELDS_class_1461a87a0 FD_FIELDS_class_1461a2120 \
    uint32_t f0x178_32; \
    uint32_t f0x17c_32; \
    uint64_t f0x180_64;  \
    uint64_t f0x188_64;
struct class_1461a87a0 { union { struct class_1461a87a0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461a87a0 
#ifdef __cplusplus
int8_t vf3(void *a2); struct class_1461a87a0 * deleting_dtor(uint32_t a2); void vf63(uint64_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461a87a0) == 400, "");

struct class_1461a87a0;

extern const uint8_t g_1461a87a0[];
extern const uint8_t g_1461a89a0[];
extern const uint8_t g_1461a89b0[];
extern const uint8_t g_1461a89c0[];
extern const uint8_t g_1461a89d0[];
extern const uint8_t g_1461a89e0[];

struct class_1461a87a0 *sub_1422c37c0(void);

#ifdef __cplusplus
}
#endif
