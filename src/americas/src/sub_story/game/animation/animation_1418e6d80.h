#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/network/network_141223280.h"

#define FD_SLOTS_class_1465ecbb0 FD_SLOTS_class_1465ec940
struct class_1465ecbb0_vtbl { FD_SLOTS_class_1465ecbb0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465ecbb0_vtbl) == 40, "");
#define FD_FIELDS_class_1465ecbb0 FD_FIELDS_class_1465ec940 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0xd0_64; \
            uint8_t _pad_0xd8[8]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0xd0[5]; \
            uint64_t f0xd5_64; \
        }; \
    };
struct class_1465ecbb0 { union { struct class_1465ecbb0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465ecbb0 
#ifdef __cplusplus
struct class_1465ecbb0 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465ecbb0) == 224, "");

struct class_1465ecbb0;

struct class_1465ecbb0 *sub_1418e6d80(void);

#ifdef __cplusplus
}
#endif
