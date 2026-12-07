#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/frontend/frontend_1406c9910.h"

#define FD_SLOTS_class_1466264d0 FD_SLOTS_class_1466261a0
struct class_1466264d0_vtbl { FD_SLOTS_class_1466264d0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466264d0_vtbl) == 264, "");
#define FD_FIELDS_class_1466264d0 FD_FIELDS_class_1466261a0 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x4b8_64;  \
            uint8_t _pad_0x4c0[40]; \
            uint32_t f0x4e8_32; \
            uint32_t f0x4ec_32; \
            uint8_t _pad_0x4f0[24]; \
            union { uint64_t f0x508_64; double f0x508_f64; }; \
            uint8_t _pad_0x510[104]; \
            uint64_t f0x578_64;  \
            uint64_t f0x580_64;  \
            union { uint64_t f0x588_64; double f0x588_f64; }; \
            union { uint64_t f0x590_64; double f0x590_f64; }; \
            uint8_t f0x598_8; \
            uint8_t f0x599_8; \
            uint8_t _pad_0x59a[6]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x4b8[48]; \
            uint64_t f0x4e8_64; \
            uint8_t _pad1_0x4f0[168]; \
            uint16_t f0x598_16; \
        }; \
    };
struct class_1466264d0 { union { struct class_1466264d0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466264d0 
#ifdef __cplusplus
int32_t vf17(uint64_t a2, uint128_t a3, uint64_t a4); int32_t vf30(); int32_t vf7(); int32_t vf8(); int8_t vf13(); int8_t vf2(struct s_1415816e0_1 *a2); int8_t vf21(struct s_145710460_1 *a2); int8_t vf23(struct s_145710460_1 *a2); int8_t vf5(); struct class_1466264d0 * ctor(); struct class_1466264d0 * deleting_dtor(uint32_t a2); uint64_t vf19(void *a2); uint64_t vf24(); uint64_t vf27(); uint64_t vf29(); uint64_t vf3(); uint64_t vf4(); uint64_t vf6(); void * vf14(void *a2); void * vf28(void *a2); void dtor(); void vf1(); void vf15(void *a2, void *a3); void vf20(struct s_1407e9180_1 *a2); void vf22(); void vf25(uint128_t a2); void vf26(); void vf31(uint128_t a2); void vf32(); void vf9(void *a2, void *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466264d0) == 1440, "");

struct class_1466264d0;

int32_t class_1466264d0__vf18(struct class_1466264d0 *self, uint64_t a2, uint64_t a3, uint32_t a4);

#ifdef __cplusplus
}
#endif
