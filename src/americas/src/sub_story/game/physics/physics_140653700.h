#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/frontend/frontend_140472b90.h"

#define FD_SLOTS_class_14668aef0 FD_SLOTS_class_14668a800
struct class_14668aef0_vtbl { FD_SLOTS_class_14668aef0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14668aef0_vtbl) == 152, "");
#define FD_FIELDS_class_14668aef0 FD_FIELDS_class_14668a800 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0xa3[65]; \
            uint64_t f0xe4_64; \
            uint8_t f0xec_8; \
            uint8_t _pad_0xed[55]; \
            uint64_t f0x124_64; \
            uint8_t f0x12c_8; \
            uint8_t _pad_0x12d[19]; \
            uint32_t f0x140_32; \
            uint8_t _pad_0x144[44]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0xa3[69]; \
            uint32_t f0xe8_32; \
            uint8_t _pad1_0xec[60]; \
            uint32_t f0x128_32; \
        }; \
    };
struct class_14668aef0 { union { struct class_14668aef0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14668aef0 
#ifdef __cplusplus
int32_t vf0(); int8_t vf18(void *a2); struct class_14668aef0 * ctor(struct s_1401ffbc0_0 *a2, void *a3); struct class_14668aef0 * deleting_dtor(uint64_t a2); uint64_t vf8(uint64_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14668aef0) == 368, "");

struct class_14668a800;
struct class_14668aef0;


#ifdef __cplusplus
}
#endif
