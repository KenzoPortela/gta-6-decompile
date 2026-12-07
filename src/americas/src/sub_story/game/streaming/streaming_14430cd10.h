#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/streaming/streaming_140fbb760.h"

#define FD_SLOTS_class_1465c6a80 FD_SLOTS_class_1465c6a20
struct class_1465c6a80_vtbl { FD_SLOTS_class_1465c6a80 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465c6a80_vtbl) == 88, "");
#define FD_FIELDS_class_1465c6a80 FD_FIELDS_class_1465c6a20 \
    uint8_t f0x20_8; \
    uint8_t _pad_0x21[7];
struct class_1465c6a80 { union { struct class_1465c6a80_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465c6a80 
#ifdef __cplusplus
int8_t vf4(struct s_14004dc20_0 *a2); struct class_1465c6a80 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465c6a80) == 40, "");

struct class_1465c6a80;

struct class_1465c6a80 *sub_14430cd10(void);

#ifdef __cplusplus
}
#endif
