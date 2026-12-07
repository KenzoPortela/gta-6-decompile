#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/frontend/frontend_1427e94f0.h"

#define FD_SLOTS_class_1462ecb40 FD_SLOTS_class_1462ece30
struct class_1462ecb40_vtbl { FD_SLOTS_class_1462ecb40 } __attribute__((packed));
_Static_assert(sizeof(struct class_1462ecb40_vtbl) == 232, "");
#define FD_FIELDS_class_1462ecb40 FD_FIELDS_class_1462ece30 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x198[296]; \
            uint64_t f0x2c0_64;  \
            uint64_t f0x2c8_64;  \
            uint8_t f0x2d0_8; \
            uint8_t f0x2d1_8; \
            uint8_t _pad_0x2d2[6]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x198[312]; \
            uint16_t f0x2d0_16; \
        }; \
    };
struct class_1462ecb40 { union { struct class_1462ecb40_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1462ecb40 
#ifdef __cplusplus
int8_t vf1(void *a2); struct class_1462ecb40 * ctor(); struct class_1462ecb40 * deleting_dtor(uint32_t a2); uint64_t vf26(); uint64_t vf27(); void vf28(struct s_1427eaa50_1 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1462ecb40) == 728, "");

struct class_1462ecb40;

void sub_1427ea520(uint64_t a1, struct class_1462ecb40 *a2);

#ifdef __cplusplus
}
#endif
