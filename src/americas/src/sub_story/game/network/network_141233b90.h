#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/streaming/streaming_140c757a0.h"

#define FD_SLOTS_class_1463b09f0 FD_SLOTS_class_1463b0720
struct class_1463b09f0_vtbl { FD_SLOTS_class_1463b09f0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463b09f0_vtbl) == 88, "");
#define FD_FIELDS_class_1463b09f0 FD_FIELDS_class_1463b0720 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x55[3]; \
            uint32_t f0x58_32; \
            uint32_t f0x5c_32; \
            uint8_t _pad_0x60[24]; \
            uint32_t f0x78_32; \
            uint8_t _pad_0x7c[12]; \
            uint32_t f0x88_32; \
            uint8_t _pad_0x8c[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x55[3]; \
            uint64_t f0x58_64; \
        }; \
    };
struct class_1463b09f0 { union { struct class_1463b09f0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463b09f0 
#ifdef __cplusplus
struct class_1463b09f0 * deleting_dtor(uint32_t a2); struct class_14667eb80 * vf5(struct s_1402018a0_1 *a2, struct s_1412eb4f0_1 *a3, void *a4, uint64_t a5); uint64_t vf7(struct s_1412eb4f0_1 *a2); void dtor(); void vf4(struct s_141233b40_0 *a2); void vf6(uint64_t a2, struct class_1463b4f30 *a3, uint64_t a4);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463b09f0) == 144, "");

struct class_1463b09f0;
struct s_141233b40_0;


#ifdef __cplusplus
}
#endif
