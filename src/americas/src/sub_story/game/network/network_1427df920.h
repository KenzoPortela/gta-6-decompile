#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/network/network_1427df440.h"

#define FD_SLOTS_class_1462efed0 FD_SLOTS_class_1462efbd0
struct class_1462efed0_vtbl { FD_SLOTS_class_1462efed0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1462efed0_vtbl) == 216, "");
#define FD_SLOTS_class_1462f0170 FD_SLOTS_class_1462efed0
struct class_1462f0170_vtbl { FD_SLOTS_class_1462f0170 } __attribute__((packed));
_Static_assert(sizeof(struct class_1462f0170_vtbl) == 216, "");
#define FD_FIELDS_class_1462efed0 FD_FIELDS_class_1462efbd0
struct class_1462efed0 { union { struct class_1462efed0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1462efed0 
#ifdef __cplusplus
int8_t vf1(void *a2); struct class_1462efed0 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1462efed0) == 8, "");
#define FD_FIELDS_class_1462f0170 FD_FIELDS_class_1462efed0 \
    uint8_t _pad_0x8[24]; \
    uint8_t f0x20_8; \
    uint8_t _pad_0x21[7];
struct class_1462f0170 { union { struct class_1462f0170_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1462f0170 
#ifdef __cplusplus
int8_t vf1(void *a2); struct class_1462f0170 * ctor(); uint64_t vf10(); uint64_t vf19();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1462f0170) == 40, "");

struct class_1462f0170;

extern const uint8_t g_1462f0170[];

struct class_1462f0170 *sub_1427df920(void);
void sub_1427df950(uint64_t a1, struct class_1462f0170 *a2);

#ifdef __cplusplus
}
#endif
