#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/script/script_140650680.h"

#define FD_SLOTS_class_1461ab970 FD_SLOTS_class_1461ab6c0
struct class_1461ab970_vtbl { FD_SLOTS_class_1461ab970 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461ab970_vtbl) == 240, "");
#define FD_FIELDS_class_1461ab970 FD_FIELDS_class_1461ab6c0 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x115[11]; \
            uint64_t f0x120_64; \
            uint32_t f0x128_32; \
            uint32_t f0x12c_32; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x115[19]; \
            uint64_t f0x128_64; \
        }; \
    };
struct class_1461ab970 { union { struct class_1461ab970_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461ab970 
#ifdef __cplusplus
int8_t vf9(void *a2); struct class_1461ab6c0 * vf7(); struct class_1461ab970 * ctor(struct class_1461ab580 *a2); struct class_1461ab970 * vf0(uint32_t a2); uint64_t vf10(); uint64_t vf27(); uint64_t vf28(); uint64_t vf29(); void * vf15(void *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461ab970) == 304, "");

struct class_1461ab970;


#ifdef __cplusplus
}
#endif
