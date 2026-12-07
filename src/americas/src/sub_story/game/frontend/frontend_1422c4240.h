#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"

#define FD_SLOTS_class_1461a8550 FD_SLOTS_class_1461a2120
struct class_1461a8550_vtbl { FD_SLOTS_class_1461a8550 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461a8550_vtbl) == 512, "");
#define FD_FIELDS_class_1461a8550 FD_FIELDS_class_1461a2120 \
    uint32_t f0x178_32; \
    uint32_t f0x17c_32; \
    uint64_t f0x180_64;  \
    uint64_t f0x188_64;
struct class_1461a8550 { union { struct class_1461a8550_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461a8550 
#ifdef __cplusplus
int8_t vf3(void *a2); struct class_1461a8550 * deleting_dtor(uint32_t a2); void vf63(uint64_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461a8550) == 400, "");

struct class_1461a8550;

extern const uint8_t g_1461a8550[];
extern const uint8_t g_1461a8750[];
extern const uint8_t g_1461a8760[];
extern const uint8_t g_1461a8770[];
extern const uint8_t g_1461a8780[];
extern const uint8_t g_1461a8790[];

void sub_1422c4240(uint64_t a1, struct class_1461a8550 *a2);

#ifdef __cplusplus
}
#endif
