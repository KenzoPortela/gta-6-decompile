#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146483890 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2;
struct class_146483890_vtbl { FD_SLOTS_class_146483890 } __attribute__((packed));
_Static_assert(sizeof(struct class_146483890_vtbl) == 24, "");
#define FD_FIELDS_class_146483890 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint32_t f0xc_32; \
        }; \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64; \
        }; \
    };
struct class_146483890 { union { struct class_146483890_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146483890 
#ifdef __cplusplus
void vf1(uint64_t a2, struct s_1402018a0_1 *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146483890) == 16, "");

struct class_146483890;

extern const uint8_t g_146483890[];

struct class_146483890 *sub_143649a20(void);
void sub_143649a50(uint64_t a1, struct class_146483890 *a2);

#ifdef __cplusplus
}
#endif
