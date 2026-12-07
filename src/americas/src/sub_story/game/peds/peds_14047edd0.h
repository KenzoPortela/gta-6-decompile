#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/task/ai_140155240.h"

#define FD_SLOTS_class_146377e70 FD_SLOTS_class_1465a8df0
struct class_146377e70_vtbl { FD_SLOTS_class_146377e70 } __attribute__((packed));
_Static_assert(sizeof(struct class_146377e70_vtbl) == 48, "");
#define FD_FIELDS_class_146377e70 FD_FIELDS_class_1465a8df0 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0xda8_64; \
            uint16_t f0xdb0_16; \
            uint8_t f0xdb2_8; \
            uint8_t _pad_0xdb3[1]; \
            uint16_t f0xdb4_16; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0xda8[9]; \
            uint8_t f0xdb1_8; \
        }; \
    };
struct class_146377e70 { union { struct class_146377e70_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146377e70 
#ifdef __cplusplus
int32_t vf5(uint8_t a2); int32_t vf5(uint8_t a2, uint64_t x1); int8_t vf4(); struct class_146377e70 * ctor(); struct class_146377e70 * vf0(uint32_t a2); uint64_t vf1(); void vf2();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146377e70) == 3510, "");
#define s_14047edd0_0 class_146377e70

#define s_14047edd0_0 class_146377e70
struct class_146377e70;

void sub_14047edd0(struct s_14047edd0_0 *a1);

#ifdef __cplusplus
}
#endif
