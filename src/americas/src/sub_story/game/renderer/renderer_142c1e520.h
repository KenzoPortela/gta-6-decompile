#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/frontend/frontend_145798810.h"

#define FD_SLOTS_class_14634cf60 FD_SLOTS_class_14634a630
struct class_14634cf60_vtbl { FD_SLOTS_class_14634cf60 } __attribute__((packed));
_Static_assert(sizeof(struct class_14634cf60_vtbl) == 64, "");
#define FD_FIELDS_class_14634cf60 FD_FIELDS_class_14634a630 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x34[4]; \
            uint32_t f0x38_32; \
            uint32_t f0x3c_32; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x34[4]; \
            uint64_t f0x38_64; \
        }; \
    };
struct class_14634cf60 { union { struct class_14634cf60_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14634cf60 
#ifdef __cplusplus
uint64_t vf1(); uint64_t vf3(void *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14634cf60) == 64, "");

struct class_14634cf60;

extern const uint8_t g_14634cf60[];

struct class_14634cf60 *sub_142c1e520(void);

#ifdef __cplusplus
}
#endif
