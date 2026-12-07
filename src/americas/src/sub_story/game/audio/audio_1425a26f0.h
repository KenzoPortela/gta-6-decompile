#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_1400175e0.h"

#define FD_SLOTS_class_1465f9490 FD_SLOTS_class_1465f9120
struct class_1465f9490_vtbl { FD_SLOTS_class_1465f9490 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465f9490_vtbl) == 240, "");
#define FD_FIELDS_class_1465f9490 FD_FIELDS_class_1465f9120 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x100_32; \
            uint32_t f0x104_32; \
            uint32_t f0x108_32; \
        }; \
        struct __attribute__((packed)) { \
            uint64_t f0x100_64; \
        }; \
    };
struct class_1465f9490 { union { struct class_1465f9490_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465f9490 
#ifdef __cplusplus
int32_t vf11(uint64_t a2, struct s_140140740_2 *a3, struct s_140140740_3 *a4, uint64_t a5); int32_t vf14(uint32_t a2, void *a3); struct class_1465f9490 * ctor(); struct class_1465f9490 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465f9490) == 268, "");

void *sub_1425a26f0(uint32_t a1);

#ifdef __cplusplus
}
#endif
