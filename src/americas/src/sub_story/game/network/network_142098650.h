#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/network/network_140301390.h"

#define FD_SLOTS_class_14654dc10 FD_SLOTS_class_14655d9a0 \
    fn_t vf16; \
    fn_t vf17__purecall; \
    fn_t vf18__purecall;
struct class_14654dc10_vtbl { FD_SLOTS_class_14654dc10 } __attribute__((packed));
_Static_assert(sizeof(struct class_14654dc10_vtbl) == 152, "");
#define FD_FIELDS_class_14654dc10 FD_FIELDS_class_14655d9a0 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x120_32; \
            uint32_t f0x124_32; \
        }; \
        struct __attribute__((packed)) { \
            uint64_t f0x120_64; \
        }; \
    };
struct class_14654dc10 { union { struct class_14654dc10_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14654dc10 
#ifdef __cplusplus
int32_t vf16(uint32_t a2, uint64_t a3, uint64_t a4, uint64_t a5); uint64_t vf11(uint64_t a2); void vf12();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14654dc10) == 296, "");

struct class_14654dc10;


#ifdef __cplusplus
}
#endif
