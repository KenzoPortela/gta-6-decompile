#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/task/ai_140677700.h"
#define s_140677470_0 s_140014c20_0

#define FD_SLOTS_class_1462f8c70 FD_SLOTS_class_146188928
struct class_1462f8c70_vtbl { FD_SLOTS_class_1462f8c70 } __attribute__((packed));
_Static_assert(sizeof(struct class_1462f8c70_vtbl) == 8, "");
#define FD_FIELDS_class_1462f8c70 FD_FIELDS_class_146188928 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x10_32; \
            uint8_t _pad_0x14[2]; \
            uint8_t f0x16_8; \
            uint8_t _pad_0x17[41]; \
            uint8_t f0x40_8; \
            uint8_t _pad_0x41[3]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x10[3]; \
            uint32_t f0x13_32; \
            uint8_t _pad1_0x17[41]; \
            uint32_t f0x40_32; \
        }; \
    };
struct class_1462f8c70 { union { struct class_1462f8c70_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1462f8c70 
#ifdef __cplusplus
struct class_1462f8c70 * ctor(uint32_t a2, void *a3, void *a4, uint64_t a5, uint32_t a6, uint8_t a7); struct class_1462f8c70 * ctor_2(void *a2, float a3, struct s_1402150f0_33 *a4); struct class_1462f8c70 * ctor_3(); struct class_1462f8c70 * ctor_4(); struct class_1462f8c70 * ctor_5(struct s_141bbd220_32 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1462f8c70) == 68, "");

struct class_1462f8c70;
struct s_140014c20_0;

void sub_140677470(struct s_140677470_0 *a1, struct class_1462f8c70 *a2);

#ifdef __cplusplus
}
#endif
