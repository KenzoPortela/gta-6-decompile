#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/task/ai_141cf64f0.h"

#define FD_SLOTS_class_146648e08 FD_SLOTS_class_146641b80
struct class_146648e08_vtbl { FD_SLOTS_class_146648e08 } __attribute__((packed));
_Static_assert(sizeof(struct class_146648e08_vtbl) == 16, "");
#define FD_FIELDS_class_146648e08 FD_FIELDS_class_146641b80 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x24[4]; \
            uint64_t f0x28_64; \
            uint32_t f0x30_32; \
            uint8_t _pad_0x34[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x24[14]; \
            uint16_t f0x32_16; \
        }; \
    };
struct class_146648e08 { union { struct class_146648e08_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146648e08 
#ifdef __cplusplus
struct class_146648e08 * deleting_dtor(uint64_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146648e08) == 56, "");

struct class_146648e08;

extern const uint8_t g_146648e08[];

struct class_146648e08 *sub_144615230(void);

#ifdef __cplusplus
}
#endif
