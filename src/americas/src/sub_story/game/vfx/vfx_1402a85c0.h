#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/renderer/renderer_1408e8c50.h"

#define FD_SLOTS_class_14639b670 FD_SLOTS_class_14639b400 \
    fn_t vf65;
struct class_14639b670_vtbl { FD_SLOTS_class_14639b670 } __attribute__((packed));
_Static_assert(sizeof(struct class_14639b670_vtbl) == 528, "");
#define FD_FIELDS_class_14639b670 FD_FIELDS_class_14639b400 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint8_t _pad_0xc[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64;  \
        }; \
    };
struct class_14639b670 { union { struct class_14639b670_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14639b670 
#ifdef __cplusplus
__regs_t vf23(); struct class_14639b670 * ctor(struct class_14639af80 *a2); struct class_14639b670 * deleting_dtor(uint32_t a2); struct s_140004ce0_1 * vf61(struct s_140004ce0_1 *a2); uint64_t vf18(); uint64_t vf19(); uint64_t vf2(); uint64_t vf20(); uint64_t vf21(); uint64_t vf22(); uint64_t vf27(); uint64_t vf28(); uint64_t vf29(); uint64_t vf30(); uint64_t vf33(); uint64_t vf34(); uint64_t vf38(); uint64_t vf39(); uint64_t vf42(); uint64_t vf46(); uint64_t vf47(); uint64_t vf48(); uint64_t vf49(uint64_t a2); uint64_t vf50(); uint64_t vf53(uint32_t a2); uint64_t vf56(); uint64_t vf6(); uint64_t vf8(); void * vf13(void *a2); void * vf14(void *a2); void * vf40(void *a2); void * vf41(void *a2); void dtor(); void vf1(); void vf10(); void vf11(); void vf12(); void vf17(); void vf37(); void vf4(); void vf5(); void vf51(); void vf55(); void vf57(); void vf58(); void vf59(); void vf62(); void vf63(); void vf64(); void vf9();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14639b670) == 16, "");

struct class_14639b670;


#ifdef __cplusplus
}
#endif
