#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_1401bcd70.h"

#define FD_SLOTS_class_1465cc600 FD_SLOTS_class_14647da00
struct class_1465cc600_vtbl { FD_SLOTS_class_1465cc600 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465cc600_vtbl) == 104, "");
#define FD_FIELDS_class_1465cc600 FD_FIELDS_class_14647da00 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x30_64; \
            uint32_t f0x38_32; \
            uint32_t f0x3c_32; \
            uint32_t f0x40_32; \
            uint32_t f0x44_32; \
            uint32_t f0x48_32; \
            union { uint32_t f0x4c_32; float f0x4c_f32; }; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x30[24]; \
            uint64_t f0x48_64; \
        }; \
    };
struct class_1465cc600 { union { struct class_1465cc600_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465cc600 
#ifdef __cplusplus
int8_t vf5(); struct class_1465cc600 * ctor(struct class_1465cc810 *a2, void *a3); uint64_t vf4(); uint64_t vf6();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465cc600) == 80, "");
#define s_1442d8fc0_32 class_146628a10

struct class_1465cc600;
struct class_1465cc810;

extern const uint8_t g_1465cc600[];

int8_t class_1465cc810__vf5(uint64_t a1, uint32_t a2);
void *class_1465cc810__vf6(uint64_t a1, void *a2);

#ifdef __cplusplus
}
#endif
