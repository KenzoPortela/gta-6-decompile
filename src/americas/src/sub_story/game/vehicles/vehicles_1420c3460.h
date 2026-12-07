#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#define s_1420c3460_1 s_140001440_32
#define s_1420c3460_32 s_140001440_32

#define FD_SLOTS_class_1465d1f00 FD_SLOTS_class_1465c7020
struct class_1465d1f00_vtbl { FD_SLOTS_class_1465d1f00 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465d1f00_vtbl) == 88, "");
#define FD_FIELDS_class_1465d1f00 FD_FIELDS_class_1465c7020 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t f0x58_8; \
            uint8_t f0x59_8; \
            uint8_t _pad_0x5a[6]; \
        }; \
        struct __attribute__((packed)) { \
            uint16_t f0x58_16; \
        }; \
    };
struct class_1465d1f00 { union { struct class_1465d1f00_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465d1f00 
#ifdef __cplusplus
uint128_t vf7(struct s_140001440_32 *a2); void vf9(struct s_1402018a0_1 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465d1f00) == 96, "");

struct class_1465d1f00;
struct s_140001440_32;


#ifdef __cplusplus
}
#endif
