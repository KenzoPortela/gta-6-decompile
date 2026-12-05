#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144f23810_0 s_140088f00_0

#define FD_SLOTS_class_1465ab550 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1;
struct class_1465ab550_vtbl { FD_SLOTS_class_1465ab550 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465ab550_vtbl) == 16, "");
#define FD_FIELDS_class_1465ab550 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint32_t f0xc_32; \
        }; \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64; \
        }; \
    };
struct class_1465ab550 { union { struct class_1465ab550_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465ab550 
#ifdef __cplusplus
struct class_1465ab550 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465ab550) == 16, "");

struct class_1465ab550;
struct s_140088f00_0;

int32_t class_1465ab550__vf1(struct class_1465ab550 *self, uint32_t a2, struct s_144f23810_0 *a3);

#ifdef __cplusplus
}
#endif
