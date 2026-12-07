#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_1401bcd70.h"

#define FD_SLOTS_class_1465c8190 FD_SLOTS_class_14647da00 \
    fn_t vf13;
struct class_1465c8190_vtbl { FD_SLOTS_class_1465c8190 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465c8190_vtbl) == 112, "");
#define FD_FIELDS_class_1465c8190 FD_FIELDS_class_14647da00 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t f0x30_8; \
            uint8_t _pad_0x31[1]; \
        }; \
        struct __attribute__((packed)) { \
            uint16_t f0x30_16; \
        }; \
    };
struct class_1465c8190 { union { struct class_1465c8190_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465c8190 
#ifdef __cplusplus
int32_t vf13(); struct class_1465c8190 * ctor(struct class_1465c9510 *a2, void *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465c8190) == 50, "");
#define s_1443083c0_32 class_146628a10

struct class_14659e650;
struct class_1465c8190;
struct class_1465c9510;

extern const uint8_t g_1465c8190[];
extern uint64_t g_146cc23f8;

int8_t class_1465c9510__vf5(uint64_t a1, uint32_t a2);
void *class_1465c9510__vf6(uint64_t a1, void *a2);
struct class_14659e650 *class_1465c9510__vf8(void);

#ifdef __cplusplus
}
#endif
