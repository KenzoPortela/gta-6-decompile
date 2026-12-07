#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/script/script_140650680.h"
#define s_14073a2e0_32 s_1406d2230_34
#define s_14073a2e0_33 s_1400fb700_33
#define s_14073a2e0_34 s_1400fb700_33

#define FD_SLOTS_class_1461af840 FD_SLOTS_class_1461ab6c0 \
    fn_t vf30;
struct class_1461af840_vtbl { FD_SLOTS_class_1461af840 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461af840_vtbl) == 248, "");
#define FD_FIELDS_class_1461af840 FD_FIELDS_class_1461ab6c0 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x115[3]; \
            uint32_t f0x118_32; \
            uint8_t _pad_0x11c[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x115[3]; \
            uint64_t f0x118_64; \
        }; \
    };
struct class_1461af840 { union { struct class_1461af840_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461af840 
#ifdef __cplusplus
uint64_t vf30(); uint64_t vf7(); void * vf10();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461af840) == 288, "");
#define s_14073a2e0_0 class_1461af840

struct class_1461af840;

int32_t sub_14073a2e0(struct class_1461af840 *a1, void *a2, void *a3);

#ifdef __cplusplus
}
#endif
