#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/renderer/renderer_1408e8c50.h"

#define FD_SLOTS_class_14639bae0 FD_SLOTS_class_14639b400
struct class_14639bae0_vtbl { FD_SLOTS_class_14639bae0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14639bae0_vtbl) == 520, "");
#define FD_FIELDS_class_14639bae0 FD_FIELDS_class_14639b400 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint32_t f0xc_32; \
        }; \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64; \
        }; \
    };
struct class_14639bae0 { union { struct class_14639bae0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14639bae0 
#ifdef __cplusplus
struct class_14639bae0 * ctor(struct class_14639bab0 *a2); struct s_1400947e0_0 * vf17(uint64_t a2); void * vf41(void *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14639bae0) == 16, "");

struct class_14639bae0;

void *class_14639bae0__vf61(struct class_14639bae0 *self, void *a2);

#ifdef __cplusplus
}
#endif
