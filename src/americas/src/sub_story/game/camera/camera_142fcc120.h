#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/renderer/renderer_1419ab180.h"

#define FD_SLOTS_class_1463b4e50 FD_SLOTS_class_1463b4d70
struct class_1463b4e50_vtbl { FD_SLOTS_class_1463b4e50 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463b4e50_vtbl) == 104, "");
#define FD_FIELDS_class_1463b4e50 FD_FIELDS_class_1463b4d70 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x9[7]; \
            uint32_t f0x10_32; \
            uint32_t f0x14_32; \
            uint32_t f0x18_32; \
            uint8_t f0x1c_8; \
            uint8_t f0x1d_8; \
            uint8_t _pad_0x1e[2]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x9[7]; \
            uint64_t f0x10_64; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad2_0x9[13]; \
            uint64_t f0x16_64; \
        }; \
    };
struct class_1463b4e50 { union { struct class_1463b4e50_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463b4e50 
#ifdef __cplusplus
int32_t vf7(struct s_142fcc160_1 *a2); int32_t vf9(struct s_142fcc210_1 *a2); struct class_1463b4e50 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463b4e50) == 32, "");

struct class_1463b4e50;

void sub_142fcc120(uint64_t a1, struct class_1463b4e50 *a2);

#ifdef __cplusplus
}
#endif
