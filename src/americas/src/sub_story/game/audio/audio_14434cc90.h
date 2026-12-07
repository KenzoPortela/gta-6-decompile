#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/system/system_141c7e7e0.h"

#define FD_SLOTS_class_1465e7d60 FD_SLOTS_class_1465e7c60
struct class_1465e7d60_vtbl { FD_SLOTS_class_1465e7d60 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465e7d60_vtbl) == 32, "");
#define FD_SLOTS_class_1465ec060 FD_SLOTS_class_1465e7d60
struct class_1465ec060_vtbl { FD_SLOTS_class_1465ec060 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465ec060_vtbl) == 32, "");
#define FD_FIELDS_class_1465e7d60 FD_FIELDS_class_1465e7c60 \
    uint8_t _pad_0xd[3]; \
    uint32_t f0x10_32; \
    uint64_t f0x14_64; \
    uint64_t f0x1c_64; \
    uint32_t f0x24_32;
struct class_1465e7d60 { union { struct class_1465e7d60_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465e7d60 
#ifdef __cplusplus
struct class_1465e7d60 * ctor(); uint64_t vf2(struct s_1400525e0_35 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465e7d60) == 40, "");
#define FD_FIELDS_class_1465ec060 FD_FIELDS_class_1465e7d60
struct class_1465ec060 { union { struct class_1465ec060_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465ec060 
#ifdef __cplusplus
struct class_1465ec060 * vf1();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465ec060) == 40, "");

struct class_1465e7d60;
struct class_1465ec060;

extern const uint8_t g_1465e7d60[];
extern const uint8_t g_1465ec060[];

struct class_1465ec060 *sub_14434cc90(void);
void sub_14434ccd0(uint64_t a1, struct class_1465ec060 *a2);

#ifdef __cplusplus
}
#endif
