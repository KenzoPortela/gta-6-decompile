#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"

#define FD_SLOTS_class_1461a3690 FD_SLOTS_class_1461a2120
struct class_1461a3690_vtbl { FD_SLOTS_class_1461a3690 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461a3690_vtbl) == 512, "");
#define FD_FIELDS_class_1461a3690 FD_FIELDS_class_1461a2120 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x178_32; \
            uint32_t f0x17c_32; \
        }; \
        struct __attribute__((packed)) { \
            uint64_t f0x178_64; \
        }; \
    };
struct class_1461a3690 { union { struct class_1461a3690_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461a3690 
#ifdef __cplusplus
int8_t vf3(void *a2); struct class_1461a3690 * ctor(); struct class_1461a3690 * deleting_dtor(uint32_t a2); void vf63(struct s_14052fd40_0 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461a3690) == 384, "");

struct class_1461a3690;

extern const uint8_t g_1461a3690[];
extern const uint8_t g_1461a3890[];
extern const uint8_t g_1461a38a0[];
extern const uint8_t g_1461a38b0[];
extern const uint8_t g_1461a38c0[];
extern const uint8_t g_1461a38d0[];

struct class_1461a3690 *sub_14194e000(void);

#ifdef __cplusplus
}
#endif
