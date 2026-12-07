#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_1401bcd70.h"

#define FD_SLOTS_class_1465ccb60 FD_SLOTS_class_14647da00
struct class_1465ccb60_vtbl { FD_SLOTS_class_1465ccb60 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465ccb60_vtbl) == 104, "");
#define FD_FIELDS_class_1465ccb60 FD_FIELDS_class_14647da00 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t f0x30_8; \
            uint8_t _pad_0x31[7]; \
        }; \
        struct __attribute__((packed)) { \
            uint32_t f0x30_32; \
        }; \
        struct __attribute__((packed)) { \
            union { uint64_t f0x30_64; struct class_146483cd0 *f0x30_p; }; \
        }; \
    };
struct class_1465ccb60 { union { struct class_1465ccb60_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465ccb60 
#ifdef __cplusplus
int8_t vf5(); struct class_1465ccb60 * ctor(struct class_1465cccb0 *a2, void *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465ccb60) == 56, "");

struct class_1465ccb60;


#ifdef __cplusplus
}
#endif
